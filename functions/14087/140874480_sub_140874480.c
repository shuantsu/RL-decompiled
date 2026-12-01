/* sub_140874480 @ 0x140874480
 * 239 bytes, 12 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140874514 sub_140324c10
 *   0x140874532 memcpy (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140874480(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140874480_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874480_1) == 16, "");

struct s_140874480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874480_32) == 132, "");

struct s_140874480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874480_33) == 252, "");

// 0x140874480 sub_140874480 (239 bytes)
// likely: the result (heuristic)
struct s_140874480_1 *sub_140874480(uint64_t a1, struct s_140874480_1 *a2)
{
    struct s_140874480_32 *v1;
    uint64_t v2, v7;
    int32_t v3, v5, v6, v8;
    struct s_140874480_33 *v4;
    uint32_t local_18;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_18 = 1;
    v1 = *(ptr_u *)&g_1424ffc98;
    if ((int32_t)v1->f0x80_32 < 1) {
        return a2;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v1->f0x78_64);
        if (v4 == NULL) goto continue_b10;
        if ((void *)a2 == &v4->f0xf0_64) goto continue_b10;
        v5 = v4->f0xf8_32;
        if (v5 < 1) goto continue_b10;
        v6 = v5 + a2->f0x8_32;
        if (v6 > (int32_t)a2->f0xc_32) {
            a2->f0xc_32 = v6;
            v7 = a2->f0x0_64;
            if (v7 != 0 || v6 >= 1) {
                a2->f0x0_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
            }
        }
        memcpy(a2->f0x0_64 + ((int64_t)(int32_t)a2->f0x8_32 << 3), v4->f0xf0_64, (int64_t)(int32_t)v4->f0xf8_32 << 3) /* likely */;
        a2->f0x8_32 = a2->f0x8_32 + v4->f0xf8_32;
        v1 = *(ptr_u *)&g_1424ffc98;
    continue_b10:
        v8 = v3 + 1;
        v2 = v2 + 8;
        v3 = v8;
    } while (v3 < (int32_t)v1->f0x80_32);
    return a2;
}
