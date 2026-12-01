/* sub_141472cb0 @ 0x141472cb0
 * 447 bytes, 16 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141472d08 sub_141474bd0
 *   0x141472d4a sub_141474bd0
 *   0x141472d7c sub_141474600
 *   0x141472d88 sub_141474600
 *   0x141472d95 sub_141474470
 *   0x141472da2 sub_141474470
 *   0x141472daf sub_141474470
 *   0x141472dd0 sub_141474940
 *   0x141472ddb sub_141474940
 *   0x141472e38 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142016120 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141472cb0(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, i16 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016120; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xa8_64, f0xb8_64, f0xe0_64, f0x100_32, f0x104_64, f0x10c_32 */

struct s_141472cb0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141472cb0_32) == 40, "");

struct s_141472cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141472cb0_33) == 16, "");

// 0x141472cb0 sub_141472cb0 (447 bytes)
// likely: that there is no result (heuristic)
void sub_141472cb0(struct class_142016120 *this, void *a2, uint16_t a3, uint16_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint16_t v1, v2, v3;
    uint8_t v4, v5, v8;
    struct s_141472cb0_32 *v6, *v9, *v11;
    uint64_t v7, v10, v13, v14, v15, v16;
    struct s_141472cb0_33 *v12;
    void *v17;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = *(uint8_t *)a2;
    v5 = v4;
    while (v5 != 0) {
        v6 = (struct s_141472cb0_32 *)this->f0x10_64;
        v7 = v6->f0x8_64 >> 12;
        if (v7 >= v6->f0x10_64) {
            sub_141474bd0(v6, v7);
        }
        a2 = a2 + 1;
        *(uint8_t *)((v6->f0x8_32 & 0xfff) + *(uint64_u *)(v6->f0x20_64 + (v7 << 3))) = v5;
        v6->f0x8_64 = v6->f0x8_64 + 1;
        v8 = *(uint8_t *)a2;
        v5 = v8;
    }
    v9 = (struct s_141472cb0_32 *)this->f0x10_64;
    v10 = v9->f0x8_64 >> 12;
    if (v10 >= v9->f0x10_64) {
        sub_141474bd0(v9, v10);
    }
    *(uint8_t *)((v9->f0x8_32 & 0xfff) + *(uint64_u *)(v9->f0x20_64 + (v10 << 3))) = 0;
    v9->f0x8_64 = v9->f0x8_64 + 1;
    this->f0x100_32 = *(uint32_u *)(this->f0x10_64 + 8);
    sub_141474600((void *)this + 16, a3);
    sub_141474600((void *)this + 16, a4);
    sub_141474470((void *)this + 16, v3);
    sub_141474470((void *)this + 16, v2);
    sub_141474470((void *)this + 16, v1);
    v11 = (struct s_141472cb0_32 *)this->f0x10_64;
    this->f0x104_64 = 0;
    this->f0x10c_32 = v11->f0x8_32;
    sub_141474940((void *)this + 16, 0);
    sub_141474940((void *)this + 16, 0);
    v12 = (struct s_141472cb0_33 *)this->f0xa8_64;
    if (v12 != NULL) {
        v13 = 0;
        v14 = v12->f0x8_64 + 1;
        do {
            v15 = this->f0xa8_64 + v13 + 16;
            if (*(uint64_u *)v15 != -2) {
                *(uint64_u *)v15 = 0xfffffffffffffffe;
            }
            v13 = v13 + 24;
            v14 = v14 - 1;
        } while (v14 != 0);
        v16 = this->f0xa8_64;
        if (v16 != 0) {
            v17 = *(ptr_u *)&g_14251f348;
            VCALL(v17, 12)(v17, v16) /* likely */;
        }
        this->f0xa8_64 = 0;
    }
    this->f0xe0_64 = 0;
    this->f0xb8_64 = 0;
    return;
}
