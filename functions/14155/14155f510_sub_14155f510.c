/* sub_14155f510 @ 0x14155f510
 * 181 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155f556 sub_14157f2e0
 *   0x14155f579 sub_1413c4fb0
 *   0x14155f58e sub_1413c5580
 *   0x14155f59f sub_1413c5580
 *   0x14155f5af __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14155f510(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14155f510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14155f510_32 * */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f510_0) == 80, "");

struct s_14155f510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14155f510_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f510_32) == 136, "");

struct s_14155f510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14155f510_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f510_33) == 24, "");

struct s_14155f510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f510_34) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14155f510_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f510_35) == 28, "");

// 0x14155f510 sub_14155f510 (181 bytes)
// likely: that there is no result (heuristic)
void sub_14155f510(struct s_14155f510_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_14155f510_35 *v2, *v3;
    uint32_t v4, v5;
    uint8_t local_98[128];

    v1 = sub_14157f2e0(local_98, 128, a1->f0x48_64, 0, 1, 1, 1);
    v2 = (struct s_14155f510_35 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), local_98, v1);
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
    return;
}
