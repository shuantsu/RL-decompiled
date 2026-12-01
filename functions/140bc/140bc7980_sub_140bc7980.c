/* sub_140bc7980 @ 0x140bc7980
 * 240 bytes, 13 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc7a05 memmove (import)
 *   0x140bc7a19 sub_1402d7bd0
 *   0x140bc7a3f sub_140324c10
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bc7980(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc7980_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7980_1) == 16, "");

struct s_140bc7980_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7980_2) == 16, "");

struct s_140bc7980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140bc7980_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7980_0) == 120, "");

struct s_140bc7980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7980_32) == 120, "");

// 0x140bc7980 sub_140bc7980 (240 bytes)
// likely: that there is no result (heuristic)
void sub_140bc7980(struct s_140bc7980_0 *a1, struct s_140bc7980_1 *a2, struct s_140bc7980_2 *a3)
{
    int32_t v1, v2, v4, v9, v12;
    uint64_t v3, v5, v8, v10, v11;
    void *v6, *v7;

    v1 = a2->f0x8_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (int64_t)v2 << 3;
    v4 = v2;
    v5 = (int64_t)v1 << 3;
    do {
        v6 = (void *)a2->f0x0_64;
        v7 = v6 + v3;
        v8 = *(uint64_u *)(a1->f0x70_64 + 112) + ((int64_t)*(int32_u *)v7 << 4);
        if (*(uint64_u *)v8 != a3->f0x0_64) goto continue_b10;
        if (*(uint64_u *)(v8 + 8) != a3->f0x8_64) goto continue_b10;
        v9 = ~v4 + a2->f0x8_32;
        if (v9 != 0) {
            memmove(v7, v6 + v5, (int64_t)v9 << 3, v6) /* likely */;
        }
        a2->f0x8_32 = a2->f0x8_32 - 1;
        v10 = sub_1402d7bd0(a2->f0x8_32, a2->f0xc_32, 8);
        if ((uint32_t)v10 == a2->f0xc_32) goto continue_b10;
        a2->f0xc_32 = v10;
        v11 = a2->f0x0_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            a2->f0x0_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
        }
    continue_b10:
        v12 = v4 - 1;
        v3 = v3 - 8;
        v4 = v12;
        v5 = v5 - 8;
    } while (v4 > -1);
    return;
}
