/* enum AKRESULT AK::SoundEngine::Query::QueryAudioObjectIDs(unsigned int, unsigned int&, struct AkObjectInfo*) @ 0x140fa15a0
 * name: ?QueryAudioObjectIDs@Query@SoundEngine@AK@@YA?AW4AKRESULT@@IAEAIPEAUAkObjectInfo@@@Z (symbol); C name AK__SoundEngine__Query__QueryAudioObjectIDs_unsigned_int_unsigned_int_ref_struct_AkObjectInfo_ptr
 * 356 bytes, 30 blocks, 104 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fa15d8 sub_140fa1b30
 *   0x140fa1642 EnterCriticalSection (import)
 *   0x140fa1659 LeaveCriticalSection (import)
 *   0x140fa168e LeaveCriticalSection (import)
 *   0x140fa16b5 SetEvent (import)
 *   0x140fa16c6 sub_141009790
 *   0x140fa16e2 (indirect)
 *   0x140fa16ea sub_140fa1ef0
 * structure: 15 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__Query__QueryAudioObjectIDs_unsigned_int_unsigned_int_ref_struct_AkObjectInfo_ptr(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa15a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[44];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa15a0_32) == 252, "");

struct s_140fa15a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fa15a0_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa15a0_33) == 24, "");

// 0x140fa15a0 AK__SoundEngine__Query__QueryAudioObjectIDs_unsigned_int_unsigned_int_ref_struct_AkObjectInfo_ptr (356 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__Query__QueryAudioObjectIDs_unsigned_int_unsigned_int_ref_struct_AkObjectInfo_ptr(uint32_t a1, void *a2, void *a3)
{
    struct s_140fa15a0_32 *v1;
    int32_t v2, v7, v12;
    void *v3;
    uint32_t v4, v5, v9, v10, v13, v14;
    struct s_140fa15a0_33 *v6;
    uint64_t v8;
    bool v11;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)a2 != 0 && a3 == NULL) {
        return 31;
    }
    sub_140fa1b30(shadow_1);
    v1 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v2 = v1->f0xb0_32;
        if (v2 < 0) {
            v3 = (void *)v1 + 184;
            EnterCriticalSection(v3) /* likely */;
            if ((int32_t)v1->f0xb0_32 < 0) break;
            LeaveCriticalSection(v3) /* likely */;
        } else {
            v4 = v1->f0xb0_32;
            v1->f0xb0_32 = (uint32_t)v2 == v4 ? (uint32_t)(v2 + 1) : v4;
            if ((uint32_t)v2 == v4) break;
        }
    }
    v5 = v1->f0xf8_32;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)(v1->f0xf0_64 + ((uint64_t)(a1 % v5) << 3));
        if (v6 != NULL) {
            while (v6->f0x10_32 != a1) {
                v6 = (struct s_140fa15a0_33 *)v6->f0x8_64;
                if (v6 == NULL) break;
            }
        }
        if (v6 != NULL) {
            v6->f0x14_32 = v6->f0x14_32 + 1;
        }
    }
    v7 = v1->f0xb0_32;
    if (v7 < 0) {
        LeaveCriticalSection((void *)v1 + 184) /* likely */;
    } else {
        v8 = (uint32_t)v7;
        for (;;) {
            v9 = v8 - 1;
            v10 = v1->f0xb0_32;
            v11 = (uint32_t)v8 == v10;
            v1->f0xb0_32 = v11 ? v9 : v10;
            if (v11) break;
            v12 = v1->f0xb0_32;
            if (v12 <= -1) {
                LeaveCriticalSection((void *)v1 + 184) /* likely */;
                goto L_b22;
            }
            v8 = (uint32_t)v12;
        }
        if (v9 == 0 && (int32_t)v1->f0xe0_32 >= 1) {
            SetEvent(v1->f0xe8_64) /* likely */;
        }
    }
L_b22:
    if (v6 != NULL) {
        v13 = (uint32_t)sub_141009790(v6, a2, a3);
        v14 = v6->f0x14_32;
        v6->f0x14_32 = v14 - 1;
        if (v14 == 1) {
            VCALL(v6, 3)(v6) /* likely */;
        }
    } else {
        v13 = 15;
    }
    sub_140fa1ef0(shadow_1) /* likely */;
    return v13;
}
