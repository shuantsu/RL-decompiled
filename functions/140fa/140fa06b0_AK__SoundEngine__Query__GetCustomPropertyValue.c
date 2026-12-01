/* enum AKRESULT AK::SoundEngine::Query::GetCustomPropertyValue(unsigned int, unsigned int, int&) @ 0x140fa06b0
 * name: ?GetCustomPropertyValue@Query@SoundEngine@AK@@YA?AW4AKRESULT@@IIAEAH@Z (symbol); C name AK__SoundEngine__Query__GetCustomPropertyValue
 * 352 bytes, 31 blocks, 111 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fa06d5 sub_140fa1b30
 *   0x140fa0730 EnterCriticalSection (import)
 *   0x140fa0740 LeaveCriticalSection (import)
 *   0x140fa0764 LeaveCriticalSection (import)
 *   0x140fa0790 SetEvent (import)
 *   0x140fa07a1 (indirect)
 *   0x140fa07c7 (indirect)
 *   0x140fa07e3 (indirect)
 *   0x140fa07f0 sub_140fa1ef0
 * structure: 16 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__Query__GetCustomPropertyValue(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa06b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa06b0_32) == 76, "");

struct s_140fa06b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fa06b0_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa06b0_33) == 24, "");

// 0x140fa06b0 AK__SoundEngine__Query__GetCustomPropertyValue (352 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__Query__GetCustomPropertyValue(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_140fa06b0_32 *v1;
    int32_t v2, v7, v12;
    void *v3, *v13, *v15, *v16, *v19;
    uint32_t v4, v5, v9, v10, v17, v18, v20;
    struct s_140fa06b0_33 *v6;
    uint64_t v8, v14;
    bool v11;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    sub_140fa1b30(shadow_3);
    v1 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v2 = v1->f0x0_32;
        if (v2 < 0) {
            v3 = (void *)v1 + 8;
            EnterCriticalSection(v3) /* likely */;
            if ((int32_t)v1->f0x0_32 < 0) break;
            LeaveCriticalSection(v3) /* likely */;
        } else {
            v4 = v1->f0x0_32;
            v1->f0x0_32 = (uint32_t)v2 == v4 ? (uint32_t)(v2 + 1) : v4;
            if ((uint32_t)v2 == v4) break;
        }
    }
    v5 = v1->f0x48_32;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)(v1->f0x40_64 + ((uint64_t)(a1 % v5) << 3));
        if (v6 != NULL) {
            while (v6->f0x10_32 != a1) {
                v6 = (struct s_140fa06b0_33 *)v6->f0x8_64;
                if (v6 == NULL) break;
            }
        }
        if (v6 != NULL) {
            v6->f0x14_32 = v6->f0x14_32 + 1;
        }
    }
    v7 = v1->f0x0_32;
    if (v7 < 0) {
        LeaveCriticalSection((void *)v1 + 8) /* likely */;
    } else {
        v8 = (uint32_t)v7;
        for (;;) {
            v9 = v8 - 1;
            v10 = v1->f0x0_32;
            v11 = (uint32_t)v8 == v10;
            v1->f0x0_32 = v11 ? v9 : v10;
            if (v11) break;
            v12 = v1->f0x0_32;
            if (v12 <= -1) {
                LeaveCriticalSection((void *)v1 + 8) /* likely */;
                goto L_b18;
            }
            v8 = (uint32_t)v12;
        }
        if (v9 == 0 && (int32_t)v1->f0x30_32 >= 1) {
            SetEvent(v1->f0x38_64) /* likely */;
        }
    }
L_b18:
    v13 = (void *)(v6 == NULL ? 0 : (uint64_t)v6 - 16);
    if (v13 != NULL) {
        v14 = VCALL(v13, 52)(v13, a2) /* likely */;
        v15 = v13 + 16;
        if (v14 == 0) {
            v16 = v13 + 36;
            v17 = *(uint32_u *)v16;
            *(uint32_u *)v16 = v17 - 1;
            if (v17 == 1) {
                VCALL(v15, 3)(v15) /* likely */;
            }
            v18 = 3;
        } else {
            *(uint32_u *)a3 = *(uint32_u *)v14;
            v19 = v13 + 36;
            v20 = *(uint32_u *)v19;
            *(uint32_u *)v19 = v20 - 1;
            if (v20 == 1) {
                VCALL(v15, 3)(v15) /* likely */;
            }
            v18 = 1;
        }
    } else {
        v18 = 15;
    }
    sub_140fa1ef0(shadow_3) /* likely */;
    return v18;
}
