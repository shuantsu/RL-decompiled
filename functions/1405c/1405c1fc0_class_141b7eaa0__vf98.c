/* class_141b7eaa0::vf98 @ 0x1405c1fc0
 * name: class_141b7eaa0::vf98 (vtable); C name class_141b7eaa0__vf98
 * 1155 bytes, 31 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c21cb sub_1405cda60
 *   0x1405c21e3 sub_1405ca570
 *   0x1405c2214 sub_1405c9200
 *   0x1405c2250 sub_1405aebb0
 *   0x1405c2286 sub_1405ae8c0
 *   0x1405c22df sub_1405c8ff0
 *   0x1405c22ea (indirect)
 *   0x1405c23a1 sub_140735830
 *   0x1405c23d5 sub_1405f7530
 *   0x1405c2421 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f7ef8 g_1424f7ef8 read|write 1
 *   0x1424f7ef9 g_1424f7ef9 read 1
 *   0x1424f7f20 g_1424f7f20 read|write 8
 *   0x1424f7f28 g_1424f7f28 read|write 4
 *   0x1424f7f30 g_1424f7f30 read|write 8
 *   0x1424f7f38 g_1424f7f38 read|write 4
 *   0x1424f7f40 g_1424f7f40 read|write|arg 4,8
 *   0x1424f7f44 g_1424f7f44 read 4
 *   0x1424f7f48 g_1424f7f48 read|write 4
 *   0x1424f7f50 g_1424f7f50 read|write 8
 *   0x1424f7f58 g_1424f7f58 read|write 4
 *   0x1424f7fa0 g_1424f7fa0 read|write 8
 *   0x1424f7fa8 g_1424f7fa8 read|write 4
 *   0x1424f7fac g_1424f7fac read|write 4
 *   0x1424f7fb0 g_1424f7fb0 read|write 4
 *   0x1424f7fc8 g_1424f7fc8 read|write 4
 *   (2 more)
 * class: class_141b7eaa0 (slot 98, introduced; also inherited by 229 classes)
 * vtable slots:
 *   slot 98 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 98 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 98 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 98 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 98 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 98 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 98 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 98 of 0x141b99500 vtable_141b99500 [code]
 *   slot 98 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 98 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 98 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 98 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 98 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 98 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 98 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 98 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32, f0x9c_32, f0x9c_64, f0xa0_32, f0xa4_32, f0xa8_32, f0xc9_8, f0xcc_8, f0xcd_8, f0xd8_64, f0xe0_64, f0xf8_32, f0xfc_32, f0x170_64, f0x178_32, … (20 in all) */

struct s_1405ca570_1; /* likely: accessed elsewhere (types.h) */

struct s_1405ae8c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x1405c1fc0 class_141b7eaa0__vf98 (1155 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf98(struct class_141b7eaa0 *this)
{
    uint32_t v1, v5, v7, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v26, v27, v28, v29, v33,
        v34;
    uint64_t v2, v3, v4, v6, v8, v9, v10, v12, v13, v30;
    struct s_1405ca570_1 *v23;
    uint8_t v25, v38, v39;
    int32_t v31;
    struct s_1405ae8c0_0 *v32;
    struct s_140737860_0 *v35;
    float v36, v37;
    void *v40;
    uint64_t local_88;
    uint32_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint128_t local_68;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    v1 = this->f0x98_32;
    v2 = this->f0x90_64;
    this->f0x90_64 = *(uint64_u *)&g_1424f7f20;
    this->f0x98_32 = *(uint32_u *)&g_1424f7f28;
    v3 = *(uint64_u *)&g_1424f7f40;
    *(uint32_u *)&g_1424f7f28 = v1;
    *(uint64_u *)&g_1424f7f20 = v2;
    v4 = this->f0x9c_64;
    v5 = this->f0xa4_32;
    this->f0x9c_64 = v3;
    this->f0xa4_32 = *(uint32_u *)&g_1424f7f48;
    v6 = *(uint64_u *)&g_1424f7f30;
    *(uint32_u *)&g_1424f7f48 = v5;
    *(uint64_u *)&g_1424f7f40 = v4;
    v7 = this->f0x1f8_32;
    v8 = this->f0x1f0_64;
    this->f0x1f0_64 = v6;
    this->f0x1f8_32 = *(uint32_u *)&g_1424f7f38;
    v9 = *(uint64_u *)&g_1424f7f50;
    *(uint32_u *)&g_1424f7f38 = v7;
    *(uint64_u *)&g_1424f7f30 = v8;
    v10 = this->f0x1fc_64;
    v11 = this->f0x204_32;
    this->f0x1fc_64 = v9;
    this->f0x204_32 = *(uint32_u *)&g_1424f7f58;
    v12 = *(uint64_u *)&g_1424f7fa0;
    *(uint32_u *)&g_1424f7f58 = v11;
    *(uint64_u *)&g_1424f7f50 = v10;
    v13 = this->f0xe0_64;
    this->f0xe0_64 = v12;
    *(uint64_u *)&g_1424f7fa0 = v13;
    v14 = this->f0xfc_32;
    v15 = ((*(uint32_u *)&g_1424f7fa8 & 1) << 26) | (v14 & 0xfbffffff);
    *(uint32_u *)&g_1424f7fa8 = (v14 >> 26) & 1;
    this->f0xfc_32 = v15;
    v16 = this->f0xa8_32;
    v17 = *(uint32_u *)&g_1424f7fb0;
    this->f0xa8_32 = *(uint32_u *)&g_1424f7fac;
    *(uint32_u *)&g_1424f7fac = v16;
    v18 = this->f0xfc_32;
    v19 = *(uint32_u *)&g_1424f7fc8;
    this->f0xfc_32 = ((v17 & 1) << 11) | (v18 & 0xfffff7ff);
    v20 = this->f0xf8_32;
    *(uint32_u *)&g_1424f7fb0 = (v18 >> 11) & 1;
    v21 = v20 >> 1;
    v22 = v21 & 1;
    *(uint32_u *)&g_1424f7fc8 = v22;
    this->f0xf8_32 = ((v19 & 1) << 1) | (v20 & 0xfffffffd);
    v23 = (struct s_1405ca570_1 *)this->f0xd8_64;
    this->f0xd8_64 = *(uint64_u *)&g_1424f7fd0;
    *(ptr_u *)&g_1424f7fd0 = v23;
    v24 = this->f0xf8_32;
    if (((v24 >> 1) & 1) != v22) {
        if (((v24 >> 2) & 1) != v22) {
            this->f0xf8_32 = (((v21 << 2) ^ v24) & 4) ^ v24;
            sub_1405cda60(this);
            v23 = *(ptr_u *)&g_1424f7fd0;
        }
    }
    if (this->f0xd8_64 != (uint64_t)v23) {
        sub_1405ca570(this, v23);
    }
    v25 = this->f0xcd_8;
    if (v25 != *(uint8_t *)&g_1424f7ef9) {
        v26 = this->f0xfc_32;
        this->f0xcc_8 = v25;
        sub_1405c9200(this);
        v27 = this->f0xfc_32;
        v28 = ((v27 ^ v26) & 0x20000000) ^ v27;
        this->f0xfc_32 = v28;
        v29 = (v28 >> 26) & 1;
        if (v29 == *(uint32_u *)&g_1424f7fa8 && v29 != ((v26 >> 26) & 1)) {
            if (v29 == 0) {
                if ((int32_t)this->f0x178_32 >= 1) {
                    v30 = 0;
                    v31 = 0;
                    do {
                        v32 = *(ptr_u *)(v30 + this->f0x170_64);
                        if (v32 == NULL) {
                            v31 = v31 + 1;
                            v30 = v30 + 8;
                        } else {
                            sub_1405ae8c0(v32, this, 0);
                        }
                    } while (v31 < (int32_t)this->f0x178_32);
                }
            } else {
                sub_1405aebb0(this);
            }
        }
    }
    v33 = this->f0xfc_32;
    v34 = *(uint32_u *)&g_1424f7fa8;
    if (((v33 >> 26) & 1) != v34) {
        sub_1405c8ff0(this, v34, (v33 >> 29) & 1, (this->f0xf8_32 >> 11) & 1);
    }
    this->vt->vf99(this) /* likely */;
    if (this->f0x9c_32 != *(uint32_u *)&g_1424f7f40 || this->f0xa0_32 != *(uint32_u *)&g_1424f7f44 || this->f0xa4_32 != *(uint32_u *)&g_1424f7f48) {
        v35 = *(ptr_u *)&g_1424ffc98;
        local_70 = 0;
        local_68 = 0;
        local_58 = 0;
        local_50 = 0;
        local_4c = 0xffffffff;
        local_48 = 0;
        local_38 = 0;
        local_28 = 0;
        local_20 = 0;
        local_18 = 0xffffffff;
        local_14 = 0;
        local_88 = 0;
        local_80 = 0;
        sub_140735830(v35, this, &local_88, &g_1424f7f40, 2, local_78);
    }
    v36 = this->f0xa8_f32;
    v37 = *(float_u *)&g_1424f7fac;
    if (f32_unordered(v36, v37) || f32_lessgreater(v36, v37)) {
        this->f0xa8_f32 = v37;
        sub_1405f7530(this, 1);
        this->f0xf8_32 = this->f0xf8_32 | 0x200000;
    }
    v38 = this->f0xc9_8;
    v39 = *(uint8_t *)&g_1424f7ef8;
    if (v38 != v39) {
        this->f0xc9_8 = v39;
        *(uint8_t *)&g_1424f7ef8 = v38;
        v40 = (void *)(uint64_t)this->vt;
        local_88 = 0;
        local_80 = 0x3f800000;
        ((struct class_141b7eaa0_vtbl *)v40)->vf120(this, v38, 0, &local_88) /* likely */;
    }
    this->vt->vf100(this, *(uint64_u *)&g_1424f7fa0) /* likely */; return;
}
