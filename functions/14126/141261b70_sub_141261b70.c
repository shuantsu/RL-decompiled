/* sub_141261b70 @ 0x141261b70
 * 230 bytes, 14 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141261b80 __chkstk
 *   0x141261ba2 sub_1412561a0
 *   0x141261bd8 sub_1411f1750
 *   0x141261c16 sub_1412561a0
 *   0x141261c3a sub_1411f1750
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f46040 "default"
 *   0x141f90ce8 "ENV"
 * interface:
 *   signature: i64@rax sub_141261b70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_141261b70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411f1750_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141261b70_0) == 24, "");

struct s_1411f1750_0; /* likely: accessed elsewhere (types.h) */

struct s_141261b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141261b70_32) == 24, "");

// 0x141261b70 sub_141261b70 (230 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141261b70(struct s_141261b70_0 *a1, void *a2, void *a3)
{
    struct s_1411f1750_0 *v1, *v5;
    struct s_141261b70_32 *v2;
    uint64_t v3;
    void *v4;
    uint64_t local_28;
    uint64_t local_20;

    __chkstk();
    if (a3 == NULL) {
        return NULL;
    }
    if (a1 == NULL) {
        return (void *)sub_1412561a0(a3) /* likely */;
    }
    v1 = (struct s_1411f1750_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return NULL;
    }
    if (a2 != NULL) {
        local_20 = (uint64_t)a3;
        local_28 = (uint64_t)a2;
        v2 = (struct s_141261b70_32 *)sub_1411f1750(v1, &local_28) /* likely */;
        if (v2 != NULL) {
            return (void *)v2->f0x10_64;
        }
        v3 = 0;
        for (;;) {
            if (*(uint8_t *)(a2 + v3) != *(uint8_t *)("ENV" + v3)) break;
            if (v3 == 3) {
                v4 = (void *)sub_1412561a0(a3) /* likely */;
                if (v4 == NULL) break;
                return v4;
            }
            v3 = v3 + 1;
        }
    }
    v5 = (struct s_1411f1750_0 *)a1->f0x10_64;
    local_28 = (uint64_t)"default";
    local_20 = (uint64_t)a3;
    v2 = (struct s_141261b70_32 *)sub_1411f1750(v5, &local_28) /* likely */;
    if (v2 != NULL) {
        return (void *)v2->f0x10_64;
    }
    return NULL;
}
