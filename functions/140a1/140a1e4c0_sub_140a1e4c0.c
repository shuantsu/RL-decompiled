/* sub_140a1e4c0 @ 0x140a1e4c0
 * 109 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a1e4f6 sub_14083e250
 *   0x140a1e50c sub_140a11c60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d23e50 slot 7, class_141d2a728 slot 7, class_141d2ed48 slot 7, class_141d2edb0 slot 7
 * vtable slots:
 *   slot 7 of 0x141d23e50 vtable_141d23e50 [code]
 *   slot 7 of 0x141d2a728 vtable_141d2a728 [code]
 *   slot 7 of 0x141d2ed48 vtable_141d2ed48 [code]
 *   slot 7 of 0x141d2edb0 vtable_141d2edb0 [code]
 * interface:
 *   signature: void sub_140a1e4c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a11c60_1; /* likely: accessed elsewhere (types.h) */

struct s_140a1e4c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14083e250_1 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[516];
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1e4c0_0) == 564, "");

struct s_14083e250_2; /* likely: accessed elsewhere (types.h) */

struct s_14083e250_1; /* likely: accessed elsewhere (types.h) */

struct s_14083e250_0; /* likely: accessed elsewhere (types.h) */

// 0x140a1e4c0 sub_140a1e4c0 (109 bytes)
// likely: that there is no result (heuristic)
void sub_140a1e4c0(struct s_140a1e4c0_0 *a1, struct s_140a11c60_1 *a2, struct s_14083e250_2 *a3, uint128_t a4, uint8_t a5)
{
    uint32_t v1;
    uint8_t local_28[16];

    if (a5 == a1->f0x18_32) {
        v1 = a1->f0x28_32;
        sub_140a11c60((void *)a1 + 48, a2, a4, sub_14083e250(local_28, a1->f0x10_64, a3), v1);
        a1->f0x230_32 = a1->f0x230_32 | 2;
    }
    return;
}
