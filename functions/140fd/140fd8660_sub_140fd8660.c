/* sub_140fd8660 @ 0x140fd8660
 * 231 bytes, 17 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd8706 (indirect)
 *   0x140fd8710 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425185a8 g_1425185a8 read 8
 *   0x1425185b0 g_1425185b0 read 4
 * interface:
 *   signature: void sub_140fd8660(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd8660_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd8660_1) == 20, "");

struct s_140fd8660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64; /* struct s_140fd8660_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd8660_32) == 120, "");

struct s_140fd8660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd8660_33) == 36, "");

// 0x140fd8660 sub_140fd8660 (231 bytes)
// likely: that there is no result (heuristic)
void sub_140fd8660(uint32_t a1, struct s_140fd8660_1 *a2)
{
    uint32_t v1, v6, v9;
    uint8_t v2;
    void *v3, *v7;
    struct s_140fd8660_32 *v4;
    struct s_140fd8660_33 *v5;
    uint64_t v8;
    uint128_t v10;
    uint32_t local_18;
    uint16_t local_14;
    uint32_t local_10;

    v1 = a2->f0x0_32;
    if (v1 == 4 || v1 - 13 < 3) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    v3 = *(ptr_u *)&g_1425185a8;
    if ((uint64_t)v3 == (uint64_t)v3 + ((uint64_t)*(uint32_u *)&g_1425185b0 << 3)) {
        return;
    }
    do {
        v4 = *(ptr_u *)v3;
        v5 = (struct s_140fd8660_33 *)v4->f0x70_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = v5->f0x20_32;
        }
        if (v6 != a1) goto continue_b14;
        v7 = (void *)v4->f0x8_64;
        if (v7 == NULL) goto continue_b14;
        v8 = a2->f0x0_32;
        if (v2 == 0) {
            VCALL(v7, 4)(v7, 1, v8) /* likely */;
        } else {
            v9 = a2->f0x10_32;
            v10 = a2->f0xc_32;
            local_10 = a2->f0x4_32;
            local_18 = 0;
            local_14 = 257;
            VCALL(v7, 3)(v7, &local_18, v8, v10, v9) /* likely */;
        }
    continue_b14:
        v3 = v3 + 8;
    } while ((uint64_t)v3 != *(uint64_u *)&g_1425185a8 + ((uint64_t)*(uint32_u *)&g_1425185b0 << 3));
    return;
}
