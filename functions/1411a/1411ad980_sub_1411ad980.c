/* sub_1411ad980 @ 0x1411ad980
 * 202 bytes, 18 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ad98b __chkstk
 *   0x1411ad9a3 sub_1411fb330
 *   0x1411ad9b3 sub_1411fab20
 *   0x1411ad9e9 sub_1411fad10
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a190 "EC"
 * interface:
 *   signature: i32@rax sub_1411ad980(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411fab20_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ad980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ad980_32 * */
    uint8_t _pad_0x10[2712];
    uint64_t f0xaa8_64;
    uint64_t f0xab0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ad980_0) == 2744, "");

struct s_1411ad980_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411ad980_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ad980_32) == 200, "");

struct s_1411ad980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ad980_33) == 97, "");

// 0x1411ad980 sub_1411ad980 (202 bytes)
// likely: the result (heuristic)
int32_t sub_1411ad980(struct s_1411ad980_0 *a1, struct s_1411fab20_0 *a2)
{
    uint32_t v1, v4;
    struct s_1411ad980_32 *v2;
    int32_t v3;
    uint8_t v5;
    void *v6;
    uint64_t v7, v8;

    __chkstk();
    if ((uint32_t)sub_1411fb330(a2, "EC") == 0) {
        return 1;
    }
    v1 = (uint32_t)sub_1411fab20(a2);
    if (v1 == 0) {
        return 0;
    }
    if (v1 != 4) {
        v2 = (struct s_1411ad980_32 *)a1->f0x8_64;
        if ((*(uint8_t *)(v2->f0xc0_64 + 96) & 8) == 0) {
            v3 = v2->f0x0_32;
            if (v3 >= 772 && v3 != 65536) {
                return 1;
            }
        }
        v4 = (uint32_t)sub_1411fad10(a2);
        if (v4 != 406) {
            if (v4 != 407) {
                return 0;
            }
            v5 = 2;
        } else {
            v5 = 1;
        }
    } else {
        v5 = 0;
    }
    v6 = (void *)a1->f0xab0_64;
    if (v6 == NULL) {
        return 1;
    }
    v7 = a1->f0xaa8_64;
    if (v7 != 0) {
        v8 = 0;
        do {
            if (*(uint8_t *)(v6 + v8) == v5) {
                return 1;
            }
            v8 = v8 + 1;
        } while (v8 < v7);
    }
    return 0;
}
