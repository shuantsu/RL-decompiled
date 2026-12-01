/* sub_141975620 @ 0x141975620
 * 200 bytes, 12 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141975659 sub_14198cb80
 *   0x1419756c5 sub_141977280
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_1420a60a0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141975620(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a60a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x34_32, f0x50_32, f0x54_32 */

struct s_141975620_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[60];
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[52];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141975620_32) == 124, "");

struct s_141975620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141975620_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141975620_33) == 32, "");

struct s_141975620_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141975620_34) == 204, "");

struct s_141975620_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141975620_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141975620_35) == 32, "");

struct s_141975620_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141975620_36) == 204, "");

// 0x141975620 sub_141975620 (200 bytes)
// likely: that there is no result (heuristic)
void sub_141975620(struct class_1420a60a0 *this, void *a2, void *a3)
{
    struct s_141975620_32 *v1;
    struct s_141975620_34 *v2;
    struct s_141975620_36 *v3;
    uint8_t v4;
    uint32_t v5;
    uint64_t v6;

    v1 = (struct s_141975620_32 *)this->f0x8_64;
    sub_14198cb80(a2 + 76, a3 + 76, (void *)this + 40, (void *)this + 56, v1->f0x40_32, v1->f0x3c_32);
    v2 = *(ptr_u *)(this->f0x10_64 + 24);
    v3 = *(ptr_u *)(this->f0x18_64 + 24);
    if ((v2 == NULL || !(3.4028235e38f > v2->f0xc8_f32)) && (v3 == NULL || !(3.4028235e38f > v3->f0xc8_f32))) {
        v4 = 0;
    } else {
        v4 = 1;
    }
    if ((*(uint8_t *)(this->f0x8_64 + 120) & 2) != 0 || v4 != 0) {
        v5 = this->f0x34_32;
        this->f0x54_32 = 0;
        if (v5 >= this->f0x50_32) {
            sub_141977280((void *)this + 72, v5);
        }
        this->f0x54_32 = v5;
        v6 = this->f0x8_64 + 120;
        *(uint32_u *)v6 = *(uint32_u *)v6 | 0x200;
    }
    return;
}
