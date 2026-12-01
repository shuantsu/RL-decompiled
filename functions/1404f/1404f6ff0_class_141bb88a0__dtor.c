/* class_141bb88a0::~class_141bb88a0 @ 0x1404f6ff0
 * name: class_141bb88a0::~class_141bb88a0 (vtable); C name class_141bb88a0__dtor
 * 592 bytes, 33 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f714e sub_1409bf800
 *   0x1404f715f sub_1409ae810
 *   0x1404f7177 sub_140324820
 *   0x1404f71a1 (indirect)
 *   0x1404f71b5 (indirect)
 *   0x1404f71d3 (indirect)
 *   0x1404f71e4 sub_140324820
 *   0x1404f71f1 sub_1402d3ad0
 *   0x1404f71fa sub_1402d35a0
 *   0x1404f720c sub_140324820
 *   0x1404f7222 sub_140324820
 * structure: 20 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bb88a0 g_141bb88a0 stored
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f5e20 g_1424f5e20 read 8
 *   0x1424f5e30 g_1424f5e30 addr
 *   0x1424f5e40 g_1424f5e40 read 8
 *   0x1424f5e50 g_1424f5e50 read|write 4
 *   0x1424f5e54 g_1424f5e54 read|write 4
 *   0x1424f5e58 g_1424f5e58 addr
 *   0x1424f5e60 g_1424f5e60 read 8
 *   0x1424f5e68 g_1424f5e68 read 4
 * destructor of class_141bb88a0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141bb88a0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bb88a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x78_64, f0x80_32, f0x90_64, f0xb0_64, f0xb8_64, f0xc0_64 */

struct s_1404f6ff0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f6ff0_32) == 12, "");

struct class_141bd7778; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32 */

// 0x1404f6ff0 class_141bb88a0__dtor (592 bytes)
// likely: that there is no result (heuristic)
void class_141bb88a0__dtor(struct class_141bb88a0 *this)
{
    int32_t v1, v7, v13;
    bool v2;
    uint64_t v3, v4, v8, v15, v16, v18, v24, v25, v26;
    uint32_t v5, v10, v12, v14, v20, v21, v23;
    void *v6, *v9, *v11;
    struct s_1404f6ff0_32 *v17, *v22;
    struct class_141bd7778 *v19;

    this->vt = (void *)&g_141bb88a0;
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v1 = *(uint32_u *)&g_1424f5e68;
        v2 = v1 == 0;
        if (!v2) {
            v3 = *(uint64_u *)&g_1424f5e60;
            v4 = (v3 == 0 ? (uint64_t)&g_1424f5e58 : 0) | v3;
            v5 = *(uint32_u *)(v4 + ((((int64_t)v1 - 1) & (int32_t)(uint64_t)this) << 2));
            if (v5 != -1) {
                v6 = *(ptr_u *)&g_1424f5e20;
                v7 = v5;
                for (;;) {
                    v8 = (int64_t)v7 << 4;
                    v9 = v6 + v8;
                    if (*(uint64_u *)v9 == (uint64_t)this) break;
                    v10 = *(uint32_u *)(v9 + 8);
                    if (v10 == -1) goto L_b15;
                    v7 = v10;
                }
                if (v7 != -1) {
                    if (!v2) {
                        v11 = (void *)(v4 + ((*(int32_u *)(v9 + 12) & (int64_t)(v1 - 1)) << 2));
                        v12 = *(uint32_u *)v11;
                        if (v12 != -1) {
                            v13 = v12;
                            for (;;) {
                                if (v13 == v7) break;
                                v11 = v6 + (((int64_t)v13 << 4) + 8);
                                v14 = *(uint32_u *)v11;
                                if (v14 == -1) goto L_b14;
                                v13 = v14;
                            }
                            *(uint32_u *)v11 = *(uint32_u *)(v9 + 8);
                            v6 = *(ptr_u *)&g_1424f5e20;
                        }
                    }
                L_b14:
                    *(uint32_u *)(v6 + v8) = *(int32_u *)&g_1424f5e54 > 0 ? *(uint32_u *)&g_1424f5e50 : 0xffffffff;
                    *(uint32_u *)&g_1424f5e50 = v7;
                    *(uint32_u *)&g_1424f5e54 = *(uint32_u *)&g_1424f5e54 + 1;
                    v15 = *(uint64_u *)&g_1424f5e40;
                    v16 = ((v15 == 0 ? (uint64_t)&g_1424f5e30 : 0) | v15) + ((int64_t)(v7 / 32) << 2);
                    *(uint32_u *)v16 = *(uint32_u *)v16 & ~((uint32_t)1 << ((uint8_t)v7 & 0x1f));
                }
            }
        }
    }
L_b15:
    sub_1409bf800(this);
    v17 = (struct s_1404f6ff0_32 *)this->f0x90_64;
    if (v17 != NULL) {
        sub_1409ae810(v17);
    }
    this->f0xc0_64 = 0;
    v18 = this->f0xb8_64;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        this->f0xb8_64 = 0;
    }
    v19 = (struct class_141bd7778 *)this->f0xb0_64;
    if (v19 != NULL) {
        v20 = v19->f0x8_32;
        v19->f0x8_32 = v20 - 1;
        if (v20 == 1) {
            v19->vt->vf0(v19) /* likely */;
            v21 = v19->f0xc_32;
            v19->f0xc_32 = v21 - 1;
            if (v21 == 1) {
                v19->vt->vf1(v19) /* likely */;
            }
        }
    }
    v22 = (struct s_1404f6ff0_32 *)this->f0x90_64;
    if (v22 != NULL) {
        v23 = v22->f0x8_32;
        v22->f0x8_32 = v23 - 1;
        if (v23 == 1) {
            VCALL(v22, 0)(v22, v23) /* likely */;
        }
    }
    this->f0x80_32 = 0;
    v24 = this->f0x78_64;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
        this->f0x78_64 = 0;
    }
    sub_1402d3ad0((void *)this + 56);
    sub_1402d35a0((void *)this + 40);
    this->f0x20_64 = 0;
    v25 = this->f0x18_64;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
        this->f0x18_64 = 0;
    }
    this->f0x10_64 = 0;
    v26 = this->f0x8_64;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
        this->f0x8_64 = 0;
    }
    return;
}
