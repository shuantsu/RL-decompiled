/* class_141c3a550::vf86 @ 0x1405f39b0
 * name: class_141c3a550::vf86 (vtable); C name class_141c3a550__vf86
 * 482 bytes, 20 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f3a04 sub_1403a9c70
 *   0x1405f3a15 (indirect)
 *   0x1405f3a2c (indirect)
 *   0x1405f3a51 sub_140644fc0
 *   0x1405f3ab3 sub_1405fe380
 * structure: 10 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fc198 g_1424fc198 read 8
 * class: class_141c3a550 (slot 86, overrides class_141c36140::vf86; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 86 of 0x141c3a550 vtable_141c3a550 [code]
 *   slot 86 of 0x141c3a938 vtable_141c3a938 [code]
 * interface:
 *   signature: void class_141c3a550__vf86(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f39b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1224];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f39b0_1) == 1228, "");

struct class_141c3a550; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0x90_32, f0x94_32, f0xa8_32, f0xd8_8, f0x130_64, f0x178_64, f0x1a8_64, f0x1b0_32 */

struct s_1405f39b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f39b0_32) == 120, "");

struct s_1405f39b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f39b0_33) == 36, "");

// 0x1405f39b0 class_141c3a550__vf86 (482 bytes)
// likely: that there is no result (heuristic)
void class_141c3a550__vf86(struct class_141c3a550 *this, struct s_1405f39b0_1 *a2)
{
    uint32_t v1;
    bool v2;
    uint64_t v3, v4, v6, v9, v10, v12, v13, v17, v21;
    struct s_1405f39b0_32 *v5;
    int32_t v7, v8, v14;
    struct s_1405f39b0_33 *v11;
    int64_t v15;
    float v16, v19;
    void *v18, *v20;

    v1 = a2->f0x4c8_32;
    this->f0x90_32 = this->f0x90_32 & 0xfffffffc;
    v2 = (this->f0x90_8 & 0x20) == 0;
    this->f0x94_32 = v1;
    this->f0xa8_32 = 0;
    if (!v2) {
        v3 = (uint64_t)this->vt->vf67;
        ((fn_t)v3)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc198, 0), 0, 0) /* likely */;
    }
    v4 = this->f0x130_64;
    this->vt->vf105_DumpTempAllocsToFile(this, 0) /* likely */;
    v5 = (struct s_1405f39b0_32 *)this->f0x178_64;
    this->f0xd8_8 = 0;
    this->f0x130_64 = v4;
    if (v5 != NULL) {
        sub_140644fc0(v5, 1);
        v6 = this->f0x178_64 + 116;
        *(uint32_u *)v6 = *(uint32_u *)v6 | 4;
        this->f0x178_64 = 0;
    }
    v7 = this->f0x1b0_32;
    if (v7 >= 1) {
        v8 = 0;
        v9 = 0;
        v10 = v7;
        do {
            v11 = (struct s_1405f39b0_33 *)this->f0x1a8_64;
            v12 = v8;
            v13 = *(uint64_u *)((void *)v11 + v9);
            sub_1405fe380(this, 0, (void *)v11 + (((v12 << 2) + 1 + v12) << 3));
            v9 = v9 + 40;
            *(uint64_u *)(v9 + this->f0x1a8_64 - 40) = v13;
            v8 = v8 + 1;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    v14 = this->f0x1b0_32;
    if (v14 < 4) {
        if (v14 < 1) {
            *(uint32_u *)(this->f0x1a8_64 + 32) = 0x3f800000;
            return;
        }
        v15 = 0;
        v16 = 0.0f;
    } else {
        v17 = ((uint64_t)((int64_t)v14 - 4) >> 2) + 1;
        v15 = v17 << 2;
        v16 = 0.0f;
        v18 = (void *)(this->f0x1a8_64 + 72);
        do {
            v19 = v16 + *(float_u *)(v18 - 40) + *(float_u *)v18 + *(float_u *)(v18 + 40) + *(float_u *)(v18 + 80);
            v16 = v19;
            v18 = v18 + 160;
            v17 = v17 - 1;
        } while (v17 != 0);
        if (v15 >= v14) goto L_b16;
    }
    v20 = (void *)(this->f0x1a8_64 + ((v15 + ((v15 + 1) << 2)) << 3));
    v21 = v14 - v15;
    do {
        v19 = v16 + *(float_u *)v20;
        v16 = v19;
        v20 = v20 + 40;
        v21 = v21 - 1;
    } while (v21 != 0);
L_b16:
    if (!(1e-5f >= v19)) {
        return;
    }
    *(uint32_u *)(this->f0x1a8_64 + 32) = 0x3f800000;
    return;
}
