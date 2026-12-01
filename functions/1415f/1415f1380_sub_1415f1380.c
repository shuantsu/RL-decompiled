/* sub_1415f1380 @ 0x1415f1380
 * 336 bytes, 12 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f13b4 sub_1414921a0
 *   0x1415f13ca sub_1413741b0
 *   0x1415f13dc sub_141374d20
 *   0x1415f1414 sub_1413c4fb0
 *   0x1415f1429 sub_1413c5580
 *   0x1415f143a sub_1413c5580
 *   0x1415f145f (indirect)
 *   0x1415f1495 sub_1413c4ca0
 *   0x1415f14aa sub_1413c5580
 *   0x1415f14bb sub_1413c5580
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415f1380(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f1380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f1380_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1415f1380_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f1380_0) == 104, "");

struct s_1415f1380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414921a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f1380_32) == 232, "");

struct s_1414921a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f1380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415f1380_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f1380_33) == 136, "");

struct s_1415f1380_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415f1380_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f1380_34) == 24, "");

struct s_1415f1380_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f1380_35) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f1380_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f1380_36) == 28, "");

// 0x1415f1380 sub_1415f1380 (336 bytes)
// likely: that there is no result (heuristic)
void sub_1415f1380(struct s_1415f1380_0 *a1, void *a2, uint32_t a3)
{
    struct s_1415f1380_32 *v1;
    int64_t v2;
    void *v3, *v13, *v14, *v16;
    struct s_1415f1380_36 *v4, *v5, *v9, *v10;
    uint32_t v6, v7, v11, v12, v15;
    uint64_t v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_1415f1380_32 *)a1->f0x60_64;
    v2 = a3;
    shadow_3 = 0;
    v3 = (void *)sub_1414921a0(v1->f0xe0_64, v2, &shadow_3);
    if (v3 == NULL) {
        v4 = (struct s_1415f1380_36 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), &g_141f45ceb, 0, 0);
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
    } else {
        sub_1413741b0(&shadow_0);
        sub_141374d20(&shadow_0, v3, shadow_3);
        v8 = shadow_0 & 0xfffffffffffffffc;
        v9 = (struct s_1415f1380_36 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), v8 + 12, *(uint64_u *)v8 & 0x7fffffffffffffff);
        v9->f0x18_32 = v9->f0x18_32 + 2;
        v10 = *(ptr_u *)a2;
        v11 = v10->f0x18_32;
        v10->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_1413c5580(v10);
        }
        *(ptr_u *)a2 = v9;
        v12 = v9->f0x18_32;
        v9->f0x18_32 = v12 - 1;
        if (v12 == 1) {
            sub_1413c5580(v9);
        }
        v13 = (void *)(shadow_0 & 0xfffffffffffffffc);
        v14 = v13 + 8;
        v15 = *(uint32_u *)v14;
        *(uint32_u *)v14 = v15 - 1;
        if (v15 == 1) {
            v16 = *(ptr_u *)&g_14251f348;
            VCALL(v16, 12)(v16, v13) /* likely */;
            return;
        }
    }
    return;
}
