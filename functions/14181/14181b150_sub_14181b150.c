/* sub_14181b150 @ 0x14181b150
 * 316 bytes, 16 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181b183 sub_14180a860
 *   0x14181b1ce sub_14181edf0
 *   0x14181b242 (indirect)
 *   0x14181b259 sub_14180a860
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14255ad0c g_14255ad0c read 4
 * interface:
 *   signature: void sub_14181b150(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180a490_0; /* likely: accessed elsewhere (types.h) */

struct s_14181b150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181b150_0) == 240, "");

struct s_14181edf0_0; /* likely: accessed elsewhere (types.h) */

struct s_14181b150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181b150_32) == 120, "");

struct s_14181b150_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181b150_33) == 16, "");

// 0x14181b150 sub_14181b150 (316 bytes)
// likely: that there is no result (heuristic)
void sub_14181b150(struct s_14181b150_0 *a1, struct s_14180a490_0 *a2)
{
    uint32_t v1, v5, v7;
    uint64_t v2, v3, v9, v10;
    struct s_14181b150_32 *v4;
    void *v6;
    struct s_14181b150_33 *v8;
    uint128_t local_38;
    uint32_t local_28;
    uint32_t local_24;

    if (!f32_lessgreater(*(float_u *)&g_14255ad0c, 0.0f)) {
        return;
    }
    sub_14180a860(a2, (void *)a1 + 296, 0xffffffff, 0);
    v1 = (uint32_t)((a1->f0xe8_64 - a1->f0xe0_64) >> 3);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        sub_14181edf0(*(uint64_u *)(a1->f0xe0_64 + v2), a2);
        v4 = *(ptr_u *)(v2 + a1->f0xe0_64);
        v5 = v4->f0x6c_32;
        v6 = (void *)v4->f0x70_64;
        if (v5 == 0) goto continue_b13;
        v7 = v5;
        do {
            v8 = *(ptr_u *)v6;
            if (((uint8_t)(uint64_t)v8 & 1) != 0) goto continue_b12;
            if (((v8->f0x0_32 - 4) & 0xfffffffd) == 0) {
                v9 = v8->f0x8_64;
                local_28 = 0xff7fffff;
                local_24 = 0xff7fffff;
                local_38 = u128(0xff7fffff7f7fffff, 0x7f7fffff7f7fffff);
                if (v9 == 0) goto continue_b12;
                VCALL(v9, 95)(v9, &local_38) /* likely */;
                v10 = (uint64_t)&local_38;
            } else {
                v10 = v8->f0x8_64;
                if (v10 == 0) goto continue_b12;
            }
            sub_14180a860(a2, v10, 0xffff0000, 0);
        continue_b12:
            v6 = v6 + 8;
            v7 = v7 - 1;
        } while (v7 != 0);
    continue_b13:
        v2 = v2 + 8;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
