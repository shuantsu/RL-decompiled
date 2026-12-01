/* class_141d67090::vf86 @ 0x140b9f1e0
 * name: class_141d67090::vf86 (vtable); C name class_141d67090__vf86
 * 427 bytes, 24 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9f206 (indirect)
 *   0x140b9f250 (indirect)
 *   0x140b9f27f (indirect)
 *   0x140b9f332 memmove (import)
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d63258 u"Control channel cleanup"
 * class: class_141d67090 (slot 86, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 86 of 0x141d67090 vtable_141d67090 [code]
 *   slot 86 of 0x141d67378 vtable_141d67378 [code]
 * interface:
 *   signature: void class_141d67090__vf86(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d67090::vf9 at 0x140b9ec83, through class_141d67090::vf86
 */
struct class_141d67090; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_8, f0x6c_32, f0x88_64, f0x90_64 */

struct s_140b9f1e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[45280];
    uint64_t f0xb0e8_64; /* pointer */
    uint32_t f0xb0f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9f1e0_32) == 45300, "");

struct s_140b9f1e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[160];
    uint64_t f0xa8_64; /* struct s_140b9f1e0_33 * */
    uint8_t _pad_0xb0[24];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9f1e0_33) == 204, "");

struct s_140b9f1e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64; /* struct s_140b9f1e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9f1e0_34) == 184, "");

// 0x140b9f1e0 class_141d67090__vf86 (427 bytes)
// likely: that there is no result (heuristic)
void class_141d67090__vf86(struct class_141d67090 *this)
{
    uint32_t v1, v13, v15;
    int32_t v2, v10, v11, v14, v17;
    struct s_140b9f1e0_32 *v3, *v9;
    struct s_140b9f1e0_33 *v4, *v5, *v6;
    struct s_140b9f1e0_34 *v7, *v8;
    int64_t v12;
    void *v16;
    uint64_t v18;

    v1 = this->f0x6c_32;
    if (v1 != 0 || (this->f0x68_8 & 2) != 0) {
        v2 = v1;
    } else {
        v3 = (struct s_140b9f1e0_32 *)this->f0x60_64;
        VCALL(v3, 93)(v3, u"Control channel cleanup") /* likely */;
        v2 = this->f0x6c_32;
    }
    v4 = (struct s_140b9f1e0_33 *)this->f0x90_64;
    if (v4 != NULL) {
        *(uint32_u *)(this->f0x60_64 + ((int64_t)v2 << 2) + 0x90c8) = v4->f0xc8_32;
    }
    v5 = (struct s_140b9f1e0_33 *)this->f0x90_64;
    while (v5 != NULL) {
        v6 = (struct s_140b9f1e0_33 *)v5->f0xa8_64;
        VCALL(v5, 0)(v5, 1) /* likely */;
        v5 = v6;
    }
    v7 = (struct s_140b9f1e0_34 *)this->f0x88_64;
    while (v7 != NULL) {
        v8 = (struct s_140b9f1e0_34 *)v7->f0xb0_64;
        VCALL(v7, 0)(v7, 1) /* likely */;
        v7 = v8;
    }
    v9 = (struct s_140b9f1e0_32 *)this->f0x60_64;
    v10 = v9->f0xb0f0_32;
    if (v10 != 0) {
        v11 = 0;
        v12 = 0;
        v13 = *(uint64_u *)v9->f0xb0e8_64 != (uint64_t)this;
        v14 = 0;
        do {
            v12 = v12 + 1;
            v15 = v11 + 1;
            if (v12 < v10) {
                v16 = (void *)(v9->f0xb0e8_64 + (v12 << 3));
                while (v13 == (*(uint64_u *)v16 != (uint64_t)this)) {
                    v15 = v15 + 1;
                    v12 = v12 + 1;
                    if (v12 >= v10) break;
                    v16 = v16 + 8;
                }
            }
            v17 = v15 - v11;
            if (v13 == 0) goto continue_b20;
            if (v14 != v11) {
                v18 = v9->f0xb0e8_64;
                memmove(v18 + ((int64_t)v14 << 3), v18 + ((int64_t)v11 << 3), (int64_t)v17 << 3) /* likely */;
            }
            v14 = v14 + v17;
        continue_b20:
            v11 = v15;
            v13 = v13 ^ 1;
        } while (v12 < v10);
        v9->f0xb0f0_32 = v14;
    }
    *(uint64_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x6c_32 << 3) + 4296) = 0;
    this->f0x60_64 = 0;
    return;
}
