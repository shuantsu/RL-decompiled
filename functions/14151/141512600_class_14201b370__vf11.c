/* class_14201b370::vf11 @ 0x141512600
 * name: class_14201b370::vf11 (vtable); C name class_14201b370__vf11
 * 455 bytes, 32 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141512666 sub_14151f960
 *   0x141512696 (indirect)
 *   0x1415126d8 sub_141508cc0
 *   0x141512701 sub_14135f720
 *   0x141512713 sub_14135f720
 *   0x141512744 sub_141508cc0
 *   0x14151276d sub_14135f720
 *   0x14151277f sub_14135f720
 *   0x1415127ad sub_1413d2660
 * structure: 16 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201b370 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x14201b370 vtable_14201b370 [code]
 * interface:
 *   signature: i8@rax class_14201b370__vf11(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201b370; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_141512600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_141512600_33 * */
    uint8_t _pad_0x28[66];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[29];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[167];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141512600_32) == 312, "");

struct s_141512600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1576];
    uint64_t f0x628_64; /* pointer */
    uint64_t f0x630_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141512600_33) == 1592, "");

struct s_141512600_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141512600_32 * */
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141512600_34) == 52, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141512600_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141512600_32 * */
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141512600_35) == 52, "");

// 0x141512600 class_14201b370__vf11 (455 bytes)
// likely: the result (heuristic)
int8_t class_14201b370__vf11(struct class_14201b370 *this, uint8_t a2)
{
    struct s_141512600_32 *v1, *v9, *v11, *v12, *v15, *v16;
    uint8_t v2;
    struct s_141512600_33 *v3;
    uint64_t v4, v6;
    void *v5, *v8;
    int32_t v7;
    struct s_141512600_34 *v10;
    struct s_14135f720_0 *v13;
    struct s_141512600_35 *v14;
    struct s_14135f720_0 *v17;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c;
    uint32_t local_18;

    v1 = (struct s_141512600_32 *)this->f0x20_64;
    v2 = a2;
    v3 = (struct s_141512600_33 *)v1->f0x20_64;
    v4 = v3->f0x630_64;
    if (v1->f0x130_64 != 0) {
        if (v4 != 0) {
            v5 = (void *)v3->f0x628_64;
            v6 = 0;
            v7 = 0;
            while (*(uint64_u *)(v5 + (v6 << 3)) != (uint64_t)v1) {
                v6 = (uint32_t)(v7 + 1);
                if (v6 >= v4) goto L_b8;
                v7 = v6;
            }
            if (v7 >= 0) {
                sub_14151f960((void *)v3 + 1576, (int64_t)v7);
            }
        }
    }
L_b8:
    if (a2 != 0) {
        v8 = (void *)(uint64_t)this->vt;
        local_28 = 4;
        local_20 = 0;
        local_1c = 0;
        local_18 = 0xff00;
        if ((uint8_t)((struct class_14201b370_vtbl *)v8)->vf7(this, &local_28) /* likely */ == 0) {
            sub_1413d2660(this->f0x20_64);
            return v2;
        }
        v2 = 0;
    }
    v9 = (struct s_141512600_32 *)this->f0x20_64;
    if (((v9->f0x6a_8 >> 5) & 1) != 0 && ((v9->f0x88_8 >> 3) & 1) == 0) {
        v10 = (struct s_141512600_34 *)sub_141508cc0(v9->f0x20_64 + 128, 4);
        if (v10 != NULL) {
            v11 = (struct s_141512600_32 *)this->f0x20_64;
            v10->f0x8_32 = 2;
            if (v11 != NULL) {
                v11->f0x8_32 = v11->f0x8_32 + 1;
            }
            v12 = (struct s_141512600_32 *)v10->f0x10_64;
            if (v12 != NULL) {
                sub_14135f720(v12);
            }
            v10->f0x10_64 = (uint64_t)v11;
            v13 = (struct s_14135f720_0 *)v10->f0x18_64;
            if (v13 != NULL) {
                sub_14135f720(v13);
            }
            v10->f0x18_64 = 0;
            v10->f0x20_64 = 1;
            v10->f0x28_32 = 0;
            v10->f0x2c_8 = 0;
            v10->f0x30_32 = 0xff00;
        }
    }
    v14 = (struct s_141512600_35 *)sub_141508cc0(*(uint64_u *)(this->f0x20_64 + 32) + 128, 4);
    if (v14 == NULL) {
        sub_1413d2660(this->f0x20_64);
        return v2;
    }
    v15 = (struct s_141512600_32 *)this->f0x20_64;
    v14->f0x8_32 = 2;
    if (v15 != NULL) {
        v15->f0x8_32 = v15->f0x8_32 + 1;
    }
    v16 = (struct s_141512600_32 *)v14->f0x10_64;
    if (v16 != NULL) {
        sub_14135f720(v16);
    }
    v14->f0x10_64 = (uint64_t)v15;
    v17 = (struct s_14135f720_0 *)v14->f0x18_64;
    if (v17 != NULL) {
        sub_14135f720(v17);
    }
    v14->f0x18_64 = 0;
    v14->f0x20_64 = 4;
    v14->f0x28_32 = 0;
    v14->f0x2c_8 = 0;
    v14->f0x30_32 = 0xff00;
    sub_1413d2660(this->f0x20_64);
    return v2;
}
