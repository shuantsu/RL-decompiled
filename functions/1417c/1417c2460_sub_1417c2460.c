/* sub_1417c2460 @ 0x1417c2460
 * 183 bytes, 10 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c2495 (indirect)
 *   0x1417c24bc (indirect)
 *   0x1417c24df (indirect)
 *   0x1417c2505 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207aa40 "Max actors"
 *   0x14207aa50 "Number of actors"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_1417c2460(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417c2460_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1417c2460_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c2460_0) == 32, "");

struct s_1417c2460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c2460_32) == 40, "");

struct s_1417c2460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c2460_33) == 40, "");

// 0x1417c2460 sub_1417c2460 (183 bytes)
// likely: that there is no result (heuristic)
void sub_1417c2460(struct s_1417c2460_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1417c2460_32 *v3;
    void *v4, *v6;
    struct s_1417c2460_33 *v5;

    a1->f0x0_32 = a1->f0x0_32 + 1;
    v1 = a1->f0x0_32;
    if (v1 > a1->f0x4_32) {
        v2 = a1->f0x18_64;
        a1->f0x4_32 = v1;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_1425578c8;
            if (v3 == NULL) {
                __trap("bp");
            }
            v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
            VCALL(v4, 17)(v4, (void *)a1 + 4, a1, 0, "Max actors", 4) /* likely */;
        }
    }
    if (a1->f0x18_64 != 0) {
        v5 = *(ptr_u *)&g_1425578c8;
        if (v5 == NULL) {
            __trap("bp");
        }
        v6 = (void *)VCALL(&v5->f0x20_64, 6)((void *)v5 + 32) /* likely */;
        VCALL(v6, 17)(v6, a1, a1, 0, "Number of actors", 4) /* likely */;
    }
    return;
}
