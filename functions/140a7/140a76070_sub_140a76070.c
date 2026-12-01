/* sub_140a76070 @ 0x140a76070
 * 242 bytes, 4 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a760cb sub_14083e250
 *   0x140a7613e sub_140a12020
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a76070(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58, i8 a11@stack+0x60)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 57 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a76070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14083e250_1 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_140a76070_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76070_0) == 32, "");

struct s_140a12020_1; /* likely: accessed elsewhere (types.h) */

struct s_140a76070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76070_32) == 28, "");

struct s_14083e250_1; /* likely: accessed elsewhere (types.h) */

struct s_14083e250_2; /* likely: accessed elsewhere (types.h) */

struct s_14083e250_0; /* likely: accessed elsewhere (types.h) */

// 0x140a76070 sub_140a76070 (242 bytes)
// likely: that there is no result (heuristic)
void sub_140a76070(struct s_140a76070_0 *a1, struct s_140a12020_1 *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint8_t a12)
{
    struct s_140a76070_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_14083e250_0 *v4;
    uint8_t local_38[16];

    v1 = (struct s_140a76070_32 *)a1->f0x18_64;
    v2 = (uint64_t)a7 * 496 + a1->f0x10_64;
    if (v1 == NULL) {
        v3 = 0xffffffff;
    } else {
        v3 = v1->f0x18_32;
    }
    v4 = (struct s_14083e250_0 *)sub_14083e250(local_38, a1->f0x8_64, a6);
    sub_140a12020(v2 + 2544, a2, a3, a4, a5, v4, v3, a8, a9, a10, a11, a12);
    return;
}
