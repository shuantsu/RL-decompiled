/* class_141f20088::vf7 @ 0x141065a50
 * name: class_141f20088::vf7 (vtable); C name class_141f20088__vf7
 * 380 bytes, 28 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141065ad9 EnterCriticalSection (import)
 *   0x141065af0 LeaveCriticalSection (import)
 *   0x141065b2e LeaveCriticalSection (import)
 *   0x141065b44 sub_140fb2600
 *   0x141065b70 sub_140fb2470
 *   0x141065b8a (indirect)
 *   0x141065ba9 SetEvent (import)
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * class: class_141f20088 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141f20088 vtable_141f20088 [code]
 * interface:
 *   signature: i32@rax class_141f20088__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141065a50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64; /* struct s_140fb2470_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141065a50_1) == 72, "");

struct class_141f20088; /* likely: a class, its layout is in types.h; fields used here: f0x30_32 */

struct s_141065a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[44];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141065a50_32) == 252, "");

struct s_141065a50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141065a50_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141065a50_33) == 24, "");

struct s_140fb2470_1; /* likely: accessed elsewhere (types.h) */

// 0x141065a50 class_141f20088__vf7 (380 bytes)
// likely: the result (heuristic)
int32_t class_141f20088__vf7(struct class_141f20088 *this, struct s_141065a50_1 *a2)
{
    struct s_141065a50_32 *v1;
    uint32_t v2, v5, v6, v10, v11, v14, v15, v17;
    int32_t v3, v8, v13;
    void *v4;
    struct s_141065a50_33 *v7;
    uint64_t v9, v16;
    bool v12;

    v1 = *(ptr_u *)&g_142517bf8;
    v2 = this->f0x30_32;
    for (;;) {
        v3 = v1->f0xb0_32;
        if (v3 < 0) {
            v4 = (void *)v1 + 184;
            EnterCriticalSection(v4) /* likely */;
            if ((int32_t)v1->f0xb0_32 < 0) break;
            LeaveCriticalSection(v4) /* likely */;
        } else {
            v5 = v1->f0xb0_32;
            v1->f0xb0_32 = (uint32_t)v3 == v5 ? (uint32_t)(v3 + 1) : v5;
            if ((uint32_t)v3 == v5) break;
        }
    }
    v6 = v1->f0xf8_32;
    if (v6 == 0) {
        v7 = NULL;
    } else {
        v7 = *(ptr_u *)(v1->f0xf0_64 + ((uint64_t)(v2 % v6) << 3));
        if (v7 != NULL) {
            while (v7->f0x10_32 != v2) {
                v7 = (struct s_141065a50_33 *)v7->f0x8_64;
                if (v7 == NULL) break;
            }
        }
        if (v7 != NULL) {
            v7->f0x14_32 = v7->f0x14_32 + 1;
        }
    }
    v8 = v1->f0xb0_32;
    if (v8 < 0) {
        LeaveCriticalSection((void *)v1 + 184) /* likely */;
    } else {
        v9 = (uint32_t)v8;
        for (;;) {
            v10 = v9 - 1;
            v11 = v1->f0xb0_32;
            v12 = (uint32_t)v9 == v11;
            v1->f0xb0_32 = v12 ? v10 : v11;
            if (v12) break;
            v13 = v1->f0xb0_32;
            if (v13 <= -1) {
                LeaveCriticalSection((void *)v1 + 184) /* likely */;
                goto L_b18;
            }
            v9 = (uint32_t)v13;
        }
        if (v10 == 0 && (int32_t)v1->f0xe0_32 >= 1) {
            SetEvent(v1->f0xe8_64) /* likely */;
        }
    }
L_b18:
    if (v7 == NULL) {
        v14 = 15;
    } else {
        v15 = a2->f0x30_32;
        v16 = sub_140fb2600(a2);
        sub_140fb2470(v7, a2->f0x40_64, v16, v15, 0, (void *)a2 + 28, 0, 0);
        v17 = v7->f0x14_32;
        v7->f0x14_32 = v17 - 1;
        if (v17 == 1) {
            VCALL(v7, 3)(v7) /* likely */;
        }
        v14 = 1;
    }
    return v14;
}
