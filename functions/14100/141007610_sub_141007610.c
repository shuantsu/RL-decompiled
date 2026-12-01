/* sub_141007610 @ 0x141007610
 * 183 bytes, 20 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100766b sub_141003030
 * tail calls:
 *   sub_141003030
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1b9b0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141007610(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b9b0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x78_64 */

struct s_141007610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141007610_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141007610_32) == 112, "");

struct s_141007610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[152];
    uint16_t f0xb8_16;
    uint16_t f0xba_16;
    uint8_t _pad_0xbc[20];
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[2];
    uint16_t f0xd4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141007610_33) == 214, "");

struct s_141007610_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141007610_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141007610_34) == 112, "");

struct s_141007610_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[152];
    uint16_t f0xb8_16;
    uint16_t f0xba_16;
    uint8_t _pad_0xbc[20];
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[2];
    uint16_t f0xd4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141007610_35) == 214, "");

// 0x141007610 sub_141007610 (183 bytes)
// likely: that there is no result (heuristic)
void sub_141007610(struct class_141f1b9b0 *this)
{
    struct s_141007610_32 *v1;
    struct s_141007610_33 *v2;
    struct s_141007610_34 *v3;
    struct s_141007610_35 *v4;

    if (this->f0x68_64 == 0) {
        return;
    }
    v1 = (struct s_141007610_32 *)this->f0x70_64;
    if (v1 != NULL) {
        v2 = (struct s_141007610_33 *)v1->f0x68_64;
        if (v2 != NULL) {
            if ((int16_t)v2->f0xd0_16 <= 0 && (int16_t)v2->f0xd4_16 <= 0 && v2->f0xb8_16 == 0 && v2->f0xba_16 == 0 && v2->f0x18_64 == 0 && v2->f0x8_32 == 0) {
                sub_141003030(v1) /* likely */;
            }
        }
    }
    v3 = (struct s_141007610_34 *)this->f0x78_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141007610_35 *)v3->f0x68_64;
    if (v4 == NULL) {
        return;
    }
    if ((int16_t)v4->f0xd0_16 <= 0 && (int16_t)v4->f0xd4_16 <= 0 && v4->f0xb8_16 == 0 && v4->f0xba_16 == 0 && v4->f0x18_64 == 0 && v4->f0x8_32 == 0) {
        sub_141003030(v3); return;
    }
    return;
}
