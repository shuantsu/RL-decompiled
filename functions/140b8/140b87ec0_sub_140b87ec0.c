/* sub_140b87ec0 @ 0x140b87ec0
 * 319 bytes, 16 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b87ee3 sub_14054d3e0
 *   0x140b87f01 sub_140b74d60
 *   0x140b87f0c (indirect)
 *   0x140b87f43 (indirect)
 *   0x140b87f80 sub_140b73540
 *   0x140b87fdc (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5df70 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140b87ec0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_64, f0x2c8_32, f0x310_64, f0x318_32 */

struct s_140b87ec0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[632];
    uint32_t f0x280_32;
    uint32_t f0x284_32;
    uint8_t _pad_0x288[8];
    uint32_t f0x290_32;
    uint32_t f0x294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b87ec0_32) == 664, "");

// 0x140b87ec0 sub_140b87ec0 (319 bytes)
// likely: that there is no result (heuristic)
void sub_140b87ec0(struct class_141d5df70 *this, int32_t a2, int32_t a3, int32_t a4, uint32_t a5)
{
    int32_t v1, v4, v6, v7, v8, v11, v12, v13;
    int64_t v2;
    uint64_t v3;
    void *v5;
    uint32_t v9, v14;
    struct s_140b87ec0_32 *v10;

    v1 = a5;
    sub_14054d3e0();
    v2 = (uint32_t)a4;
    sub_140b74d60(this, (uint32_t)a2, (uint32_t)a3, v2, v1);
    this->vt->vf212(this) /* likely */;
    if ((int32_t)this->f0x318_32 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + this->f0x310_64);
            if (v5 != NULL) {
                VCALL(v5, 73)(v5) /* likely */;
            }
            v6 = v4 + 1;
            v3 = v3 + 8;
            v4 = v6;
        } while (v4 < (int32_t)this->f0x318_32);
    }
    v7 = a3 - 1;
    v8 = a2 - 1;
    sub_140b73540(this, (uint32_t)(v8 > -1 ? v8 : 0), (uint32_t)(v7 > -1 ? v7 : 0), v2, v1);
    if (this->f0x2c8_32 == 0) {
        return;
    }
    v9 = 0;
    do {
        v10 = *(ptr_u *)(this->f0x2c0_64 + ((int64_t)(int32_t)v9 << 3));
        if (v10 == NULL) goto continue_b13;
        v11 = v10->f0x280_32;
        if ((int32_t)(v10->f0x290_32 + v11) < a2 || v11 > a4) goto continue_b13;
        v12 = v10->f0x284_32;
        v13 = v10->f0x294_32 + v12;
        if (v13 >= a3 && v12 <= v1) {
            VCALL(v10, 87)(v10, (uint32_t)v13, (uint32_t)v12) /* likely */;
        }
    continue_b13:
        v14 = v9 + 1;
        v9 = v14;
    } while (v9 < this->f0x2c8_32);
    return;
}
