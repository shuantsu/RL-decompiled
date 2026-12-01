/* isPrototypeOf @ 0x1414b2fa0
 * name: isPrototypeOf (registration table, likely)
 * registered (likely) as "isPrototypeOf" in the table at 0x142017420 (8 entries)
 * 221 bytes, 7 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b2fbe (indirect)
 *   0x1414b301d sub_141533300
 *   0x1414b3037 (indirect)
 *   0x1414b3048 sub_1414e77a0
 *   0x1414b3066 sub_1414e77a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void isPrototypeOf(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b2fa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b2fa0_33 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b2fa0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2fa0_0) == 64, "");

struct s_1414b2fa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2fa0_32) == 52, "");

struct s_141533300_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b2fa0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2fa0_33) == 9, "");

// 0x1414b2fa0 isPrototypeOf (221 bytes)
// likely: that there is no result (heuristic)
void isPrototypeOf(struct s_1414b2fa0_0 *a1)
{
    void *v1, *v6;
    uint64_t v2, v7;
    struct s_1414b2fa0_32 *v3;
    uint32_t v4;
    struct s_141533300_0 *v5;
    struct s_1414b2fa0_33 *v8, *v9;

    if ((int32_t)a1->f0x38_32 >= 1) {
        v1 = (void *)a1->f0x10_64;
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ - 2 >= 4) {
            v2 = a1->f0x10_64;
            v3 = (struct s_1414b2fa0_32 *)a1->f0x30_64;
            v4 = a1->f0x3c_32;
            if (v4 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
                v5 = NULL;
            } else {
                v5 = (struct s_141533300_0 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
            }
            v6 = (void *)sub_141533300(v5, v3);
            if (v6 != NULL) {
                v7 = VCALL(v6, 18)(v6, a1->f0x30_64, v2 == 0 ? 0 : v2 - 32, 0) /* likely */;
                v8 = (struct s_1414b2fa0_33 *)a1->f0x8_64;
                sub_1414e77a0(v8);
                v8->f0x8_8 = v7;
                v8->f0x0_8 = 2;
                return;
            }
        }
    }
    v9 = (struct s_1414b2fa0_33 *)a1->f0x8_64;
    sub_1414e77a0(v9);
    v9->f0x8_8 = 0;
    v9->f0x0_8 = 2;
    return;
}
