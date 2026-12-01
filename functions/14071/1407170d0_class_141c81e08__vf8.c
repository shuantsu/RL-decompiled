/* class_141c81e08::vf8 @ 0x1407170d0
 * name: class_141c81e08::vf8 (vtable); C name class_141c81e08__vf8
 * 246 bytes, 20 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407170e8 class_141c80a20::vf8
 *   0x14071711b (indirect)
 *   0x140717170 sub_1406c50e0
 * structure: 12 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141c81e08 (slot 8, overrides class_141c80a20::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141c81e08 vtable_141c81e08 [code]
 * interface:
 *   signature: void class_141c81e08__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c81e08; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32, f0x130_8, f0x130_32, f0x148_64 */

struct s_1407170d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407170d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407170d0_32) == 88, "");

struct s_1407170d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407170d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407170d0_33) == 136, "");

// 0x1407170d0 class_141c81e08__vf8 (246 bytes)
// likely: that there is no result (heuristic)
void class_141c81e08__vf8(struct class_141c81e08 *this)
{
    void *v1, *v2, *v3;
    uint64_t v4, v7;
    int32_t v5, v9;
    struct s_1407170d0_32 *v6;
    struct s_1407170d0_33 *v8;

    class_141c80a20__vf8((struct class_141c80a20 *)this);
    if ((this->f0x130_8 & 2) == 0) {
        v1 = (void *)this->f0xe8_64;
        v2 = v1 + ((int64_t)(int32_t)this->f0xf0_32 << 3);
        while (v1 != v2) {
            v3 = *(ptr_u *)v1;
            if (v3 != NULL) {
                VCALL(v3, 79)(v3) /* likely */;
            }
            v1 = v1 + 8;
        }
        this->f0x130_32 = this->f0x130_32 | 2;
    }
    this->f0x148_64 = 0;
    if (*(uint32_u *)&g_1423c1728 == 0) {
        return;
    }
    if ((int32_t)this->f0xf0_32 < 1) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + this->f0xe8_64);
        if (v6 == NULL) goto continue_b17;
        v7 = sub_1406c50e0();
        if (v7 != 0) {
            v8 = (struct s_1407170d0_33 *)v6->f0x50_64;
            if (v8 == NULL) goto continue_b17;
            while ((uint64_t)v8 != v7) {
                v8 = (struct s_1407170d0_33 *)v8->f0x80_64;
                if (v8 == NULL) goto continue_b17;
            }
        }
        this->f0x148_64 = (uint64_t)v6;
    continue_b17:
        v9 = v5 + 1;
        v4 = v4 + 8;
        v5 = v9;
    } while (v5 < (int32_t)this->f0xf0_32);
    return;
}
