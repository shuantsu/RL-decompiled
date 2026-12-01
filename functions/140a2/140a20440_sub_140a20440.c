/* sub_140a20440 @ 0x140a20440
 * 241 bytes, 4 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a2048d sub_14083e250
 *   0x140a204ff sub_140a12020
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d23e50 slot 5, class_141d2a728 slot 5, class_141d2ed48 slot 5, class_141d2edb0 slot 5
 * vtable slots:
 *   slot 5 of 0x141d23e50 vtable_141d23e50 [code]
 *   slot 5 of 0x141d2a728 vtable_141d2a728 [code]
 *   slot 5 of 0x141d2ed48 vtable_141d2ed48 [code]
 *   slot 5 of 0x141d2edb0 vtable_141d2edb0 [code]
 * interface:
 *   signature: void sub_140a20440(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58, i8 a11@stack+0x60)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 57 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a12020_1; /* likely: accessed elsewhere (types.h) */

struct s_140a20440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14083e250_1 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[516];
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a20440_0) == 564, "");

struct s_14083e250_1; /* likely: accessed elsewhere (types.h) */

struct s_14083e250_2; /* likely: accessed elsewhere (types.h) */

struct s_14083e250_0; /* likely: accessed elsewhere (types.h) */

// 0x140a20440 sub_140a20440 (241 bytes)
// likely: that there is no result (heuristic)
void sub_140a20440(struct s_140a20440_0 *a1, struct s_140a12020_1 *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint8_t a12)
{
    uint32_t v1;
    struct s_14083e250_0 *v2;
    uint8_t local_38[16];

    if (a7 == a1->f0x18_32) {
        v1 = a1->f0x28_32;
        v2 = (struct s_14083e250_0 *)sub_14083e250(local_38, a1->f0x10_64, a6);
        sub_140a12020((void *)a1 + 48, a2, a3, a4, a5, v2, v1, a8, a9, a10, a11, a12);
        a1->f0x230_32 = a1->f0x230_32 | 2;
    }
    return;
}
