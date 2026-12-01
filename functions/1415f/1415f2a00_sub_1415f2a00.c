/* sub_1415f2a00 @ 0x1415f2a00
 * 194 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f2a31 sub_1414095d0
 *   0x1415f2a69 sub_1413c4fb0
 *   0x1415f2a7e sub_1413c5580
 *   0x1415f2a8f sub_1413c5580
 *   0x1415f2ab4 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415f2a00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f2a00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f2a00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f2a00_0) == 48, "");

struct s_1415f2a00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415f2a00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f2a00_32) == 136, "");

struct s_1415f2a00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415f2a00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f2a00_33) == 24, "");

struct s_1415f2a00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f2a00_34) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f2a00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f2a00_35) == 28, "");

// 0x1415f2a00 sub_1415f2a00 (194 bytes)
// likely: that there is no result (heuristic)
void sub_1415f2a00(struct s_1415f2a00_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t v1;
    struct s_1415f2a00_35 *v2, *v3;
    uint32_t v4, v5, v8;
    void *v6, *v7, *v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)a4 <= (int32_t)a3) {
        a4 = (uint32_t)(a3 + 1);
    }
    sub_1414095d0((void *)a1 + 64, &shadow_0, (int64_t)(int32_t)a3, (int64_t)(int32_t)a4, a5);
    v1 = shadow_0 & 0xfffffffffffffffc;
    v2 = (struct s_1415f2a00_35 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), v1 + 12, *(uint64_u *)v1 & 0x7fffffffffffffff);
    v2->f0x18_32 = v2->f0x18_32 + 2;
    v3 = *(ptr_u *)a2;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    *(ptr_u *)a2 = v2;
    v5 = v2->f0x18_32;
    v2->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v2);
    }
    v6 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v7 = v6 + 8;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v8 - 1;
    if (v8 == 1) {
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v6) /* likely */;
    }
    return;
}
