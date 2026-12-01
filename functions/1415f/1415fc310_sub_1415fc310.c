/* sub_1415fc310 @ 0x1415fc310
 * 172 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fc35c sub_141625540
 *   0x1415fc37e (indirect)
 *   0x1415fc39c sub_1416229e0
 *   0x1415fc3ac sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425358c0 g_1425358c0 read 8
 *   0x1425358c8 g_1425358c8 read 4
 * interface:
 *   signature: void sub_1415fc310(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415fc310_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fc310_2) == 24, "");

struct s_1415fc310_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415fc310_32 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fc310_1) == 177, "");

struct s_1415fc310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415fc310_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fc310_32) == 512, "");

struct s_1415fc310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fc310_33) == 92, "");

struct s_141625540_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fc310_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fc310_34) == 177, "");

struct s_1416229e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fc310_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fc310_35) == 28, "");

// 0x1415fc310 sub_1415fc310 (172 bytes)
// likely: that there is no result (heuristic)
void sub_1415fc310(uint64_t a1, struct s_1415fc310_1 *a2, struct s_1415fc310_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v3;
    struct s_1415fc310_33 *v2;
    struct s_1415fc310_35 *v4;
    uint32_t v5;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    v1 = a3->f0x10_64;
    local_28 = (uint64_t)a2;
    local_20 = a4;
    v2 = *(ptr_u *)(a2->f0x10_64 + 504);
    local_18 = (uint64_t)v2 + 64;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    local_10 = 0;
    if (a5 == 0) {
        v3 = 0;
    } else {
        sub_141625540(a6, &a5, &local_10);
        v3 = local_10;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_1425358c0)(*(int32_u *)&g_1425358c8 + v1, &local_18, v3) /* likely */;
    }
    if (*(uint8_t *)(local_28 + 176) == 0) {
        sub_1416229e0(local_20, &local_18);
    }
    v4 = (struct s_1415fc310_35 *)local_18;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    return;
}
