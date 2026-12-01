/* sub_14123bb90 @ 0x14123bb90
 * 270 bytes, 15 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123bb98 __chkstk
 *   0x14123bbcd sub_1411ec540
 *   0x14123bbf5 sub_1411ec790
 *   0x14123bc00 sub_14123a3c0
 *   0x14123bc0b sub_14121b090
 *   0x14123bc2c sub_14122e5b0
 *   0x14123bc47 (indirect)
 *   0x14123bc62 sub_14123ac90
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14123bb90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_14123bb90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_14123bb90_32 * */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123bb90_1) == 48, "");

struct s_14123bb90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123bb90_0) == 128, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14124a1e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14123bb90_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123bb90_32) == 4, "");

// 0x14123bb90 sub_14123bb90 (270 bytes)
// likely: the result (heuristic)
uint64_t sub_14123bb90(struct s_14123bb90_0 *a1, struct s_14123bb90_1 *a2)
{
    struct s_1411ec790_0 *v1;
    uint64_t v2, v3, v6, v7, v8;
    void *v4;
    struct s_14124a1e0_0 *v5;

    __chkstk();
    if (a2->f0x2c_32 != 0) {
        return 40;
    }
    v1 = (struct s_1411ec790_0 *)a2->f0x0_64;
    a2->f0x2c_32 = 1;
    if (v1 == NULL) {
        return 40;
    }
    v2 = sub_1411ec540(v1);
    if ((uint32_t)v2 == 0) {
        a2->f0x2c_32 = 0;
        return v2;
    }
    v3 = 0;
    do {
        v4 = (void *)sub_1411ec790(a2->f0x0_64, (uint32_t)v3);
        v5 = (struct s_14124a1e0_0 *)sub_14123a3c0(a1);
        v6 = sub_14121b090(v5);
        if ((a2->f0x18_64 == (uint64_t)v5) != (a2->f0x28_32 & 1)) goto continue_b11;
        v7 = sub_14122e5b0(a1, v4);
        if ((uint32_t)v7 == 0) {
            v6 = v7;
            goto continue_b11;
        }
        v8 = a1->f0x68_64;
        if (v8 != 0) {
            v7 = ((fn_t)v8)(v6, *(uint32_u *)a2->f0x20_64) /* likely */;
            if ((uint32_t)v7 == 0) {
                v6 = v7;
                goto continue_b11;
            }
        }
        if (a2->f0x18_64 == (uint64_t)v5 || a1->f0x78_64 != 0) {
            v6 = sub_14123ac90(a2->f0x20_64, a1);
            if ((uint32_t)v6 != 0) break;
        } else {
            v6 = v7;
        }
    continue_b11:
        v3 = v3 + 1;
    } while (v3 < (uint64_t)(int32_t)v2);
    v2 = v6;
    a2->f0x2c_32 = 0;
    return v2;
}
