/* sub_141487790 @ 0x141487790
 * 119 bytes, 12 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414877b8 sub_1413a7b40
 *   0x1414877da sub_1413a7990
 *   0x1414877f0 sub_1413a7b60
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141487790(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141487790_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413a7990_0 * */
    uint16_t f0x8_16;
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487790_1) == 11, "");

struct s_141487790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint64_t f0x60_64; /* struct s_141487790_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487790_0) == 104, "");

struct s_1413a7990_0; /* likely: accessed elsewhere (types.h) */

// 0x141487790 sub_141487790 (119 bytes)
// likely: that there is no result (heuristic)
void sub_141487790(struct s_141487790_0 *a1, struct s_141487790_1 *a2)
{
    struct s_1413a7990_0 *v1, *v3, *v4;
    struct s_141487790_1 *v2, *v5;

    if (a2 == NULL) {
        a1->f0x48_32 = a1->f0x48_32 - 1;
        return;
    }
    if (a2->f0xa_8 == 0) {
        a1->f0x48_32 = a1->f0x48_32 - 1;
        return;
    }
    v1 = (struct s_1413a7990_0 *)a2->f0x0_64;
    if (v1 == NULL) {
        a1->f0x48_32 = a1->f0x48_32 - 1;
        return;
    }
    if ((uint8_t)sub_1413a7b40(v1) == 0) {
        a1->f0x48_32 = a1->f0x48_32 - 1;
        return;
    }
    v2 = (struct s_141487790_1 *)a1->f0x60_64;
    if (v2 != NULL) {
        v3 = (struct s_1413a7990_0 *)a2->f0x0_64;
        if (v3 == NULL) {
            a1->f0x48_32 = a1->f0x48_32 - 1;
            return;
        }
        v4 = (struct s_1413a7990_0 *)v2->f0x0_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_1413a7990(v3, v4) == 0) {
                a1->f0x48_32 = a1->f0x48_32 - 1;
                return;
            }
        }
    }
    a2->f0x8_16 = a2->f0x8_16 + 1;
    v5 = (struct s_141487790_1 *)a1->f0x60_64;
    if (v5 != NULL) {
        sub_1413a7b60(v5);
    }
    a1->f0x60_64 = (uint64_t)a2;
    a1->f0x48_32 = a1->f0x48_32 - 1;
    return;
}
