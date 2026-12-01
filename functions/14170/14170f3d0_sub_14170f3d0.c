/* sub_14170f3d0 @ 0x14170f3d0
 * 202 bytes, 17 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170f3f9 sub_141716910
 *   0x14170f403 sub_14171ca30
 *   0x14170f423 sub_1417117f0
 *   0x14170f437 sub_141716910
 *   0x14170f469 sub_14170f9e0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206ba60 "Interlace handling should be turned on when using png_read_i..."
 * interface:
 *   signature: void sub_14170f3d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14170f3d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint8_t f0x158_8;
    uint8_t _pad_0x159[3];
    uint8_t f0x15c_8;
    uint8_t _pad_0x15d[151];
    uint32_t f0x1f4_32;
    uint32_t f0x1f8_32;
    uint8_t _pad_0x1fc[112];
    uint8_t f0x26c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170f3d0_0) == 621, "");

// 0x14170f3d0 sub_14170f3d0 (202 bytes)
// likely: that there is no result (heuristic)
void sub_14170f3d0(struct s_14170f3d0_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    void *v4;

    if (a1 == NULL) {
        return;
    }
    if ((a1->f0x158_8 & 0x40) != 0) {
        if (a1->f0x26c_8 != 0 && (a1->f0x15c_8 & 2) == 0) {
            sub_1417117f0(a1, "Interlace handling should be turned on when using png_read_image");
            a1->f0x1f8_32 = a1->f0x1f4_32;
        }
        v1 = (uint32_t)sub_141716910(a1);
    } else {
        v1 = (uint32_t)sub_141716910(a1);
        sub_14171ca30(a1);
    }
    v2 = a1->f0x1f4_32;
    if ((int32_t)v1 < 1) {
        return;
    }
    v3 = v1;
    do {
        if (v2 == 0) goto continue_b12;
        v4 = a2;
        v5 = v2;
        do {
            sub_14170f9e0(a1, *(uint64_u *)v4, 0);
            v4 = v4 + 8;
            v5 = v5 - 1;
        } while (v5 != 0);
    continue_b12:
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
