/* sub_140735140 @ 0x140735140
 * 416 bytes, 23 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073515a sub_14094eec0
 *   0x140735169 sub_14094ba40
 *   0x1407351f0 sub_14072ec30
 *   0x140735280 sub_140324c10
 *   0x1407352a5 (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140735140(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140735140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735140_0) == 108, "");

struct s_14094eec0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ba40_0; /* likely: accessed elsewhere (types.h) */

struct s_140735140_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[162];
    uint8_t f0xca_8;
    uint8_t f0xcb_8;
    uint8_t _pad_0xcc[44];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[3];
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint8_t _pad_0x104[60];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[44];
    uint64_t f0x170_64;
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[32];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735140_32) == 424, "");

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

// 0x140735140 sub_140735140 (416 bytes)
// likely: that there is no result (heuristic)
void sub_140735140(struct s_140735140_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v9;
    int32_t v4, v10;
    struct s_140735140_32 *v5;
    uint32_t v6, v8;
    uint8_t v7;

    v1 = sub_14094eec0(*(uint64_u *)&g_1424ffc98);
    v2 = sub_14094ba40(*(uint64_u *)&g_1424ffc98);
    if ((int32_t)a1->f0x68_32 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + a1->f0x60_64);
        if (v5 == NULL) goto continue_b20;
        if (a2 != 0 && (v5->f0xf8_8 & 1) != 0) goto continue_b20;
        if ((uint32_t)v1 == 0 && (v5->f0x100_32 & 0x8000000) == 0) {
            if ((v5->f0xf8_8 & 9) != 0) {
                v6 = v5->f0xfc_32;
                if (((uint8_t)v6 & 0x10) == 0) {
                    v7 = v5->f0xcb_8;
                    v5->f0xcb_8 = v5->f0xca_8;
                    v5->f0xca_8 = v7;
                    v5->f0xfc_32 = v6 | 0x10;
                }
            } else {
                sub_14072ec30(*(uint64_u *)&g_1424ffc98, v5, 0, 1);
            }
        }
        if ((v5->f0xf8_8 & 0x10) != 0 || (v5->f0x10_64 & 0x2000000000000000) != 0) goto continue_b20;
        v5->f0x140_32 = 0xff7fffff;
        v5->f0x1a0_64 = v2;
        v8 = v5->f0x17c_32;
        v5->f0x178_32 = 0;
        if (v8 != 0) {
            v5->f0x17c_32 = 0;
            v9 = v5->f0x170_64;
            if (v9 != 0) {
                v5->f0x170_64 = sub_140324c10(v9, 0, 8) /* likely */;
            }
        }
        if ((v5->f0x100_32 & 0x8000000) == 0 || v5->f0x20_64 == 0) {
            VCALL(v5, 72)(v5) /* likely */;
        }
    continue_b20:
        v10 = v4 + 1;
        v3 = v3 + 8;
        v4 = v10;
    } while (v4 < (int32_t)a1->f0x68_32);
    return;
}
