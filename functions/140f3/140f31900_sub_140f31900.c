/* sub_140f31900 @ 0x140f31900
 * 301 bytes, 17 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3194f (indirect)
 *   0x140f31970 (indirect)
 *   0x140f3198f (indirect)
 *   0x140f319ad (indirect)
 *   0x140f319df (indirect)
 *   0x140f31a00 (indirect)
 *   0x140f31a18 sub_14038f7b0
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f31900(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rdi, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f31900_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f31900_0) == 16, "");

struct class_141e79cb0; /* likely: a class, its layout is in types.h; fields used here: f0x50_32 */

// 0x140f31900 sub_140f31900 (301 bytes)
// likely: the result (heuristic)
struct s_140f31900_0 *sub_140f31900(struct s_140f31900_0 *a1, struct class_141e79cb0 *a2)
{
    uint64_t v1, v4, v7;
    int32_t v2, v3, v5, v6, v8, v9;
    uint32_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[3]; // in the caller's frame: entry sp + 24
    uint8_t shadow_2_3[5]; // in the caller's frame: entry sp + 27
    uint8_t shadow_3[3]; // in the caller's frame: entry sp + 32
    uint8_t shadow_3_3[8]; // in the caller's frame: entry sp + 35

    shadow_0 = (uint64_t)a1;
    local_48 = 0;
    if (a2->f0x50_32 == 0) {
        a2->vt->vf1_DumpTempAllocsToFile(a2, shadow_2, 4) /* likely */;
    } else {
        v1 = (uint64_t)shadow_2_3;
        v2 = 3;
        do {
            a2->vt->vf1_DumpTempAllocsToFile(a2, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a2->f0x50_32 == 0) {
        a2->vt->vf1_DumpTempAllocsToFile(a2, shadow_1, 4) /* likely */;
    } else {
        v4 = (uint64_t)&shadow_1[3];
        v5 = 3;
        do {
            a2->vt->vf1_DumpTempAllocsToFile(a2, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    if (*(int32_u *)shadow_1 >= 18) {
        if (a2->f0x50_32 == 0) {
            a2->vt->vf1_DumpTempAllocsToFile(a2, shadow_3, 4) /* likely */;
        } else {
            v7 = (uint64_t)shadow_3_3;
            v8 = 3;
            do {
                a2->vt->vf1_DumpTempAllocsToFile(a2, v7, 1) /* likely */;
                v9 = v8 - 1;
                v7 = v7 - 1;
                v8 = v9;
            } while (v8 > -1);
        }
    }
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    local_48 = 1;
    sub_14038f7b0(a2, a1);
    return a1;
}
