/* sub_140efc6f0 @ 0x140efc6f0
 * 270 bytes, 21 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efc764 _wcsicmp (import)
 *   0x140efc791 sub_140324c10
 *   0x140efc7b0 memcpy (import)
 *   0x140efc7e5 sub_140324c10
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140efc6f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140efc6f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efc6f0_1) == 16, "");

struct s_140efc6f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efc6f0_2) == 12, "");

struct s_140efc6f0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* struct s_140efc6f0_32 * */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efc6f0_3) == 252, "");

struct s_140efc6f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efc6f0_32) == 28, "");

// 0x140efc6f0 sub_140efc6f0 (270 bytes)
// likely: the result (heuristic)
struct s_140efc6f0_1 *sub_140efc6f0(uint64_t a1, struct s_140efc6f0_1 *a2, struct s_140efc6f0_2 *a3, struct s_140efc6f0_3 *a4)
{
    uint32_t v1;
    struct s_140efc6f0_32 *v2;
    uint64_t v3, v4, v5, v7, v9, v10;
    int32_t v6, v8, v11, v12;

    v1 = a3->f0x8_32;
    if ((v1 == 0 ? 0 : v1 - 1) != 0) {
        v2 = (struct s_140efc6f0_32 *)a4->f0xf0_64;
        v3 = ((int64_t)(int32_t)a4->f0xf8_32 << 5) + (uint64_t)v2;
        while ((uint64_t)v2 != v3) {
            if (a3->f0x8_32 == 0) {
                v4 = (uint64_t)&g_141a682c0;
            } else {
                v4 = a3->f0x0_64;
            }
            if (v2->f0x8_32 == 0) {
                v5 = (uint64_t)&g_141a682c0;
            } else {
                v5 = v2->f0x0_64;
            }
            if ((uint32_t)_wcsicmp(v5, v4) /* likely */ != 0) goto continue_140efc76e;
            v6 = v2->f0x18_32;
            a2->f0x0_64 = 0;
            a2->f0x8_32 = v6;
            a2->f0xc_32 = v6;
            if (v6 < 1) {
                v7 = 0;
            } else {
                v7 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
                a2->f0x0_64 = v7;
            }
            v8 = a2->f0x8_32;
            if (v8 == 0) {
                return a2;
            }
            v9 = v8;
            v10 = v2->f0x10_64;
            memcpy(v7, v10, v9 << 1) /* likely */;
            return a2;
        continue_140efc76e:
            v2 = (void *)v2 + 32;
        }
    }
    v11 = a3->f0x8_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v11;
    a2->f0xc_32 = v11;
    if (v11 < 1) {
        v7 = 0;
    } else {
        v7 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
        a2->f0x0_64 = v7;
    }
    v12 = a2->f0x8_32;
    if (v12 == 0) {
        return a2;
    }
    v9 = v12;
    v10 = a3->f0x0_64;
    memcpy(v7, v10, v9 << 1) /* likely */;
    return a2;
}
