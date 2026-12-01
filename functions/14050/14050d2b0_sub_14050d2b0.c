/* sub_14050d2b0 @ 0x14050d2b0
 * 164 bytes, 15 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050d325 sub_1404fa230
 *   0x14050d338 sub_1405cf4f0
 *   0x14050d342 sub_1405d0900
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 * interface:
 *   signature: void sub_14050d2b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x2a8_8, f0x2a8_32 */

struct s_14050d2b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050d2b0_32) == 76, "");

// 0x14050d2b0 sub_14050d2b0 (164 bytes)
// likely: that there is no result (heuristic)
void sub_14050d2b0(struct class_141bd6178 *a1)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v5;
    struct s_14050d2b0_32 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x2a8_32;
    if (((uint8_t)v1 & 2) == 0) {
        return;
    }
    if (a1->f0x280_64 == 0) {
        return;
    }
    v2 = (void *)a1 + 688;
    v3 = 0;
    do {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) goto continue_14050d300;
        if (v4->f0x18_32 != 0 || v4->f0x28_32 != 0 || v4->f0x38_32 != 0 || v4->f0x48_32 != 0) {
            a1->f0x2a8_32 = v1 | 1;
            break;
        }
    continue_14050d300:
        v5 = v3 + 1;
        v2 = v2 + 8;
        v3 = v5;
    } while (v3 < 2);
    sub_1404fa230(a1, *(uint32_u *)&g_1422c2a40, 0, 0);
    if ((a1->f0x2a8_8 & 1) != 0) {
        sub_1405cf4f0(local_18);
        sub_1405d0900(local_18);
    }
    a1->f0x2a8_32 = a1->f0x2a8_32 & 0xfffffffd;
    return;
}
