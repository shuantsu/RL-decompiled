/* sub_141385a30 @ 0x141385a30
 * 685 bytes, 37 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141385a50 (indirect)
 *   0x141385b21 sub_1413d23b0
 *   0x141385b7e sub_1413d23b0
 *   0x141385b8f (indirect)
 *   0x141385b9d sub_1413d1a30
 *   0x141385bc1 (indirect)
 *   0x141385c7a sub_1413d25d0
 *   0x141385cb3 (indirect)
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cf98 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141385a30(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x4328_64, f0x4330_64, f0x4340_32, f0x4344_32 */

struct s_141385a30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[29];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[7];
    uint64_t f0x90_64; /* struct s_141385a30_32 * */
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[8];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141385a30_32) == 188, "");

struct s_141385a30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[29];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[23];
    uint64_t f0xa0_64; /* struct s_141385a30_33 * */
    uint8_t _pad_0xa8[16];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141385a30_33) == 188, "");

// 0x141385a30 sub_141385a30 (685 bytes)
// likely: the result (heuristic)
uint64_t sub_141385a30(struct class_14200cf98 *this, uint8_t a2)
{
    void *v1;
    uint32_t v2, v6, v12, v13, v16;
    struct s_141385a30_33 *v3, *v5;
    uint64_t v4;
    uint8_t v7, v8, v14, v15;
    struct s_141385a30_32 *v9, *v11;
    bool v10;

    if (a2 != 0) {
        v1 = (void *)this->f0x18_64;
        VCALL(v1, 25)(v1) /* likely */;
    }
    v2 = this->f0x4340_32;
    if (((uint8_t)(v2 >> 19) & 1) == 0) {
        v3 = (struct s_141385a30_33 *)this->f0x4330_64;
        if (v3 == NULL) {
            v4 = v2 >> 19;
            this->f0x4344_32 = this->f0x4344_32 & 0xfffffffd;
            return v4;
        }
        do {
            v5 = (struct s_141385a30_33 *)v3->f0xa0_64;
            v6 = v3->f0xb8_32;
            if (((uint8_t)(v6 >> 22) & 1) == 0) {
                v7 = ~(v3->f0x6a_8 >> 6);
                if ((v7 & 1) == 0 || (a2 == 0 && ((uint8_t)(v6 >> 20) & 1) == 0)) {
                    v4 = v7;
                    goto continue_b34;
                }
                v8 = v3->f0x88_8 >> 5;
                if ((v8 & 1) != 0) {
                    v4 = v8;
                } else {
                    v4 = VCALL(v3, 72)(v3, a2) /* likely */;
                }
            } else {
                v4 = sub_1413d25d0(v3);
            }
        continue_b34:
            v3 = v5;
        } while (v3 != NULL);
        this->f0x4344_32 = this->f0x4344_32 & 0xfffffffd;
        return v4;
    }
    v9 = (struct s_141385a30_32 *)this->f0x4328_64;
    this->f0x4330_64 = 0;
    this->f0x4340_32 = this->f0x4340_32 & 0xfff7ffff;
    v10 = (~(uint8_t)(this->f0x4344_32 >> 3) & 1) == 0;
    if (v10) {
        this->f0x4344_32 = this->f0x4344_32 & 0xfffffff7;
    } else {
        this->f0x4344_32 = this->f0x4344_32 | 8;
    }
    if (v9 == NULL) {
        this->f0x4344_32 = this->f0x4344_32 & 0xfffffffd;
    } else {
        for (;;) {
            v11 = (struct s_141385a30_32 *)v9->f0x90_64;
            if ((uint8_t)sub_1413d23b0(v9, this) == 0) {
                v9->f0xb8_32 = v9->f0xb8_32 & 0xffdfffff;
                v12 = v9->f0xb8_32;
                if (v10) {
                    v13 = v12 & 0xff7fffff;
                } else {
                    v13 = v12 | 0x800000;
                }
                v9->f0xb8_32 = v13;
                v9->f0xa8_64 = 0;
                v9->f0xa0_64 = 0;
            }
            v14 = ~(v9->f0x6a_8 >> 6);
            if ((v14 & 1) == 0) {
                v9 = (struct s_141385a30_32 *)(uint64_t)v14;
                goto continue_b21;
            }
            v15 = v9->f0x88_8 >> 5;
            if ((v15 & 1) != 0) {
                v9 = (struct s_141385a30_32 *)(uint64_t)v15;
                goto continue_b21;
            }
            if ((uint8_t)sub_1413d23b0(v9, this) == 0) {
                if ((uint32_t)VCALL(v9, 104)(v9, 0) /* likely */ == 1) {
                    sub_1413d1a30(v9);
                }
            }
            if (a2 == 0) {
                v16 = v9->f0xb8_32;
                if (((uint8_t)(v16 >> 20) & 1) == 0) {
                    v9 = (struct s_141385a30_32 *)(uint64_t)(v16 >> 20);
                    goto continue_b21;
                }
            }
            v9 = (struct s_141385a30_32 *)VCALL(v9, 72)(v9, a2) /* likely */;
        continue_b21:
            if (v11 != NULL) {
                v9 = v11;
            } else {
                break;
            }
        }
        this->f0x4344_32 = this->f0x4344_32 & 0xfffffffd;
    }
    return (uint64_t)v9;
}
