/* sub_1415ff510 @ 0x1415ff510
 * 196 bytes, 17 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ff559 sub_1413c50e0
 *   0x1415ff59e sub_1413c4fb0
 *   0x1415ff5b3 sub_1413c5580
 *   0x1415ff5c4 sub_1413c5580
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415ff510(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ff510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415ff510_32 * */
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff510_0) == 96, "");

struct s_1415ff510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415ff510_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff510_32) == 136, "");

struct s_1415ff510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415ff510_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff510_33) == 24, "");

struct s_1415ff510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff510_34) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415ff510_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff510_35) == 28, "");

// 0x1415ff510 sub_1415ff510 (196 bytes)
// likely: that there is no result (heuristic)
void sub_1415ff510(struct s_1415ff510_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t v3;
    struct s_1415ff510_35 *v4, *v5;
    uint32_t v6, v7;

    v1 = a1->f0x58_64;
    v2 = (void *)a1->f0x50_64;
    if (v1 >= 2) {
        v3 = *(uint8_t *)v2;
        if ((v3 == 254 && *(uint8_t *)(v2 + 1) == 255) || (v3 == 255 && *(uint8_t *)(v2 + 1) == 254)) {
            v4 = (struct s_1415ff510_35 *)sub_1413c50e0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), v2 + 2, (v1 - 2) >> 1);
            goto L_b12;
        }
        if (v1 >= 3 && v3 == 239 && *(uint8_t *)(v2 + 1) == 187 && *(uint8_t *)(v2 + 2) == 191) {
            v2 = v2 + 3;
            v1 = v1 - 3;
        }
    }
    v4 = (struct s_1415ff510_35 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), v2, v1);
L_b12:
    v4->f0x18_32 = v4->f0x18_32 + 2;
    v5 = *(ptr_u *)a2;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    *(ptr_u *)a2 = v4;
    v7 = v4->f0x18_32;
    v4->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v4);
    }
    return;
}
