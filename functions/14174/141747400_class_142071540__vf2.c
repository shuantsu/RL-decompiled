/* class_142071540::vf2 @ 0x141747400
 * name: class_142071540::vf2 (vtable); C name class_142071540__vf2
 * source (likely, from 2 reporter calls): ..\..\Core\Common\src\TriangleMesh.cpp
 * 1895 bytes, 57 blocks, 478 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb20c
 * calls:
 *   0x14174742d sub_141762b00
 *   0x141747453 sub_141767780
 *   0x141747487 sub_141748260
 *   0x14174749a sub_141767260
 *   0x1417474b6 sub_1417672b0
 *   0x1417474ca sub_141767260
 *   0x1417474dc sub_1417672b0
 *   0x1417474f0 sub_141767260
 *   0x1417474fb sub_141762c80
 *   0x14174750a sub_141767260
 *   0x141747515 sub_141762cc0
 *   0x141747531 (indirect)
 *   0x1417475eb (indirect)
 *   0x1417475fa (indirect)
 *   0x14174760a (indirect)
 *   0x141747646 (indirect)
 *   0x141747656 (indirect)
 *   0x141747667 (indirect)
 *   0x1417476e1 (indirect)
 *   0x14174778e sub_141762d00
 *   0x1417477a6 (indirect)
 *   0x1417477e8 sub_141762d40
 *   0x1417477fa sub_141767260
 *   0x141747813 sub_1417679a0
 *   0x14174781f sub_141767260
 *   0x14174782e sub_141767260
 *   0x141747852 (indirect)
 *   0x141747869 (indirect)
 *   0x1417478c8 (indirect)
 *   0x1417478da (indirect)
 *   0x1417478f1 (indirect)
 *   0x1417478fc sub_141767260
 *   0x141747918 sub_141762df0
 *   0x14174792d sub_1417672b0
 *   0x141747941 sub_1417672b0
 *   0x141747955 sub_1417672b0
 *   0x141747969 sub_1417672b0
 *   0x14174797d sub_1417672b0
 *   0x141747991 sub_1417672b0
 *   0x1417479a5 sub_1417672b0
 *   0x1417479b9 sub_1417672b0
 *   0x1417479cd sub_1417672b0
 *   0x1417479e1 sub_1417672b0
 *   0x1417479f5 sub_1417672b0
 *   0x141747a5d sub_141748260
 *   0x141747ab3 sub_1417672b0
 *   0x141747add sub_141767400
 *   0x141747af6 sub_141767400
 *   0x141747b02 sub_141767260
 *   0x141747b1f (indirect)
 *   0x141747b33 (indirect)
 *   0x141747b4a sub_141762de0
 * structure: 33 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x142071610 "heightFieldVerticalExtent is not outside of the vertex coord..."
 *   0x1420716a8 "..\\..\\Core\\Common\\src\\TriangleMesh.cpp"
 *   0x142071740 "Loading triangle mesh failed: Deprecated mesh cooking format..."
 * globals:
 *   0x1420716d0 g_1420716d0 stored
 *   0x1423ab968 g_1423ab968 read 4
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142071540 (slot 2, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 2 of 0x142071118 vtable_142071118 [code]
 *   slot 2 of 0x142071540 vtable_142071540 [code]
 * interface:
 *   signature: i8@rax class_142071540__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071540; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x30_32, f0x34_32, f0x38_64, f0x40_64, f0x48_64, f0x58_32, f0x5c_64, f0x64_32, f0x68_64, f0x70_32, f0x98_32, f0x9c_32, f0xcc_32, f0xcc_64, … (32 in all) */

// 0x141747400 class_142071540__vf2 (1895 bytes)
// likely: the result (heuristic)
int8_t class_142071540__vf2(struct class_142071540 *this, void *a2)
{
    uint64_t v1, v2, v6, v8, v10, v15, v20, v21, v22, v23, v29, v30, v34, v39, v41, v42, v43, v47, v49,
        v50, v68, v69;
    uint8_t v3;
    uint128_t v4, v5, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v65;
    void *v7, *v9, *v11, *v12, *v13, *v16, *v17, *v18, *v27, *v31, *v33, *v35, *v37, *v40, *v46, *v48,
        *v64, *v67;
    uint32_t v14, v19, v28, v32, v36, v38, v44, v45, v66;
    uint16_t v24, v25, v26;
    int32_t v62;
    float v63;
    uint8_t local_68[2];
    uint8_t local_64[2];
    uint8_t local_60[4];
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    local_50 = 0xfffffffffffffffe;
    sub_141762b00((void *)this + 8);
    v1 = sub_141767780(77, 69, 83, 72, &local_58, &shadow_0, a2);
    if ((uint8_t)v1 == 0) {
        return (v1 & 0xffffffffffffff00) | 0;
    }
    if (local_58 >= *(uint32_u *)&g_1423ab968) {
        v2 = sub_141767260(shadow_0, a2);
        v3 = v2;
        local_5c = v2;
        this->f0x98_32 = 0;
        sub_1417672b0(shadow_0, a2, /*out xmm0*/ &v4);
        this->f0x9c_32 = v4;
        this->f0xfc_32 = (uint32_t)sub_141767260(shadow_0, a2);
        sub_1417672b0(shadow_0, a2, /*out xmm0*/ &v5);
        this->f0x100_32 = v5;
        v6 = sub_141767260(shadow_0, a2);
        v7 = (void *)sub_141762c80((void *)this + 8, (uint32_t)v6);
        v8 = sub_141767260(shadow_0, a2);
        v9 = (void *)sub_141762cc0((void *)this + 8, (uint32_t)v8);
        VCALL(a2, 6)(a2, v7, this->f0x8_32 * 12) /* likely */;
        if (shadow_0 != 0) {
            if (this->f0x8_32 != 0) {
                v10 = 0;
                do {
                    v11 = v7 + v10 * 12;
                    *(uint8_t *)shadow_2 = *(uint8_t *)(v11 + 3);
                    *(uint8_t *)&shadow_2[1] = *(uint8_t *)(v11 + 2);
                    *(uint8_t *)&shadow_2[2] = *(uint8_t *)(v11 + 1);
                    *(uint8_t *)&shadow_2[3] = *(uint8_t *)v11;
                    *(uint32_u *)v11 = *(uint32_u *)shadow_2;
                    *(uint8_t *)shadow_3 = *(uint8_t *)(v11 + 7);
                    *(uint8_t *)&shadow_3[1] = *(uint8_t *)(v11 + 6);
                    *(uint8_t *)&shadow_3[2] = *(uint8_t *)(v11 + 5);
                    v12 = v11 + 4;
                    *(uint8_t *)&shadow_3[3] = *(uint8_t *)v12;
                    *(uint32_u *)v12 = *(uint32_u *)shadow_3;
                    *(uint8_t *)local_60 = *(uint8_t *)(v11 + 11);
                    *(uint8_t *)&local_60[1] = *(uint8_t *)(v11 + 10);
                    *(uint8_t *)&local_60[2] = *(uint8_t *)(v11 + 9);
                    v13 = v11 + 8;
                    *(uint8_t *)&local_60[3] = *(uint8_t *)v13;
                    *(uint32_u *)v13 = *(uint32_u *)local_60;
                    v14 = (uint32_t)v10 + 1;
                    v10 = v14;
                } while (v14 < this->f0x8_32);
            }
        }
        if (((uint8_t)v2 & 8) == 0) {
            if (((uint8_t)v2 & 0x10) == 0) {
                VCALL(a2, 6)(a2, v9, this->f0xc_32 * 12) /* likely */;
                if (shadow_0 != 0) {
                    if (this->f0xc_32 != 0) {
                        v15 = 0;
                        do {
                            v16 = v9 + v15 * 12;
                            *(uint8_t *)shadow_2 = *(uint8_t *)(v16 + 3);
                            *(uint8_t *)&shadow_2[1] = *(uint8_t *)(v16 + 2);
                            *(uint8_t *)&shadow_2[2] = *(uint8_t *)(v16 + 1);
                            *(uint8_t *)&shadow_2[3] = *(uint8_t *)v16;
                            *(uint32_u *)v16 = *(uint32_u *)shadow_2;
                            *(uint8_t *)shadow_3 = *(uint8_t *)(v16 + 7);
                            *(uint8_t *)&shadow_3[1] = *(uint8_t *)(v16 + 6);
                            *(uint8_t *)&shadow_3[2] = *(uint8_t *)(v16 + 5);
                            v17 = v16 + 4;
                            *(uint8_t *)&shadow_3[3] = *(uint8_t *)v17;
                            *(uint32_u *)v17 = *(uint32_u *)shadow_3;
                            *(uint8_t *)local_60 = *(uint8_t *)(v16 + 11);
                            *(uint8_t *)&local_60[1] = *(uint8_t *)(v16 + 10);
                            *(uint8_t *)&local_60[2] = *(uint8_t *)(v16 + 9);
                            v18 = v16 + 8;
                            *(uint8_t *)&local_60[3] = *(uint8_t *)v18;
                            *(uint32_u *)v18 = *(uint32_u *)local_60;
                            v19 = (uint32_t)v15 + 1;
                            v15 = v19;
                        } while (v19 < this->f0xc_32);
                    }
                }
            } else {
                if (this->f0xc_32 != 0) {
                    v20 = 0;
                    do {
                        v21 = VCALL(a2, 2)(a2) /* likely */;
                        *(uint16_u *)local_64 = v21;
                        v22 = VCALL(a2, 2)(a2) /* likely */;
                        *(uint16_u *)local_60 = v22;
                        v23 = VCALL(a2, 2)(a2) /* likely */;
                        if (shadow_0 == 0) {
                            v24 = v21;
                            v25 = v22;
                            v26 = v23;
                        } else {
                            *(uint8_t *)shadow_2 = *(uint8_t *)&local_64[1];
                            *(uint8_t *)&shadow_2[1] = v21;
                            v24 = *(uint16_u *)shadow_2;
                            *(uint8_t *)shadow_3 = *(uint8_t *)&local_60[1];
                            *(uint8_t *)&shadow_3[1] = v22;
                            v25 = *(uint16_u *)shadow_3;
                            *(uint8_t *)local_68 = (uint8_t)(v23 >> 8);
                            *(uint8_t *)&local_68[1] = v23;
                            v26 = *(uint16_u *)local_68;
                        }
                        v27 = v9 + v20 * 12;
                        *(uint32_u *)v27 = v24;
                        *(uint32_u *)(v27 + 4) = v25;
                        *(uint32_u *)(v27 + 8) = v26;
                        v28 = (uint32_t)v20 + 1;
                        v20 = v28;
                    } while (v28 < this->f0xc_32);
                }
                v3 = local_5c;
            }
        } else if (this->f0xc_32 != 0) {
            v29 = 0;
            do {
                v30 = VCALL(a2, 1)(a2) /* likely */;
                v31 = v9 + v29 * 12;
                *(uint32_u *)v31 = (uint8_t)v30;
                *(uint32_u *)(v31 + 4) = (uint8_t)VCALL(a2, 1)(a2) /* likely */;
                *(uint32_u *)(v31 + 8) = (uint8_t)VCALL(a2, 1)(a2) /* likely */;
                v32 = (uint32_t)v29 + 1;
                v29 = v32;
            } while (v32 < this->f0xc_32);
        }
        if ((v3 & 1) != 0) {
            v33 = (void *)sub_141762d00((void *)this + 8);
            VCALL(a2, 6)(a2, v33, this->f0xc_32 << 1) /* likely */;
            if (shadow_0 != 0) {
                if (this->f0xc_32 != 0) {
                    v34 = 0;
                    do {
                        v35 = v33 + (v34 << 1);
                        *(uint8_t *)shadow_2 = *(uint8_t *)(v35 + 1);
                        *(uint8_t *)&shadow_2[1] = *(uint8_t *)v35;
                        *(uint16_u *)v35 = *(uint16_u *)shadow_2;
                        v36 = (uint32_t)v34 + 1;
                        v34 = v36;
                    } while (v36 < this->f0xc_32);
                }
            }
        }
        if ((v3 & 2) != 0) {
            v37 = (void *)sub_141762d40((void *)this + 8);
            v38 = this->f0xc_32;
            v39 = sub_141767260(shadow_0, a2);
            sub_1417679a0((uint32_t)v39, v38, v37, a2, shadow_0);
        }
        this->f0x30_32 = (uint32_t)sub_141767260(shadow_0, a2);
        this->f0x34_32 = (uint32_t)sub_141767260(shadow_0, a2);
        if (this->f0x30_32 != 0) {
            v40 = *(ptr_u *)&g_1425578d0;
            v41 = VCALL(v40, 2)(v40, (uint64_t)this->f0xc_32 << 1, 281) /* likely */;
            this->f0x38_64 = v41;
            VCALL(a2, 6)(a2, v41, this->f0xc_32 << 1) /* likely */;
            if (shadow_0 != 0) {
                if (this->f0xc_32 != 0) {
                    v42 = 0;
                    do {
                        v43 = this->f0x38_64 + (v42 << 1);
                        *(uint8_t *)shadow_2 = *(uint8_t *)(v43 + 1);
                        *(uint8_t *)&shadow_2[1] = *(uint8_t *)v43;
                        *(uint16_u *)v43 = *(uint16_u *)shadow_2;
                        v44 = (uint32_t)v42 + 1;
                        v42 = v44;
                    } while (v44 < this->f0xc_32);
                }
            }
        }
        v45 = this->f0x34_32;
        if (v45 != 0) {
            v46 = *(ptr_u *)&g_1425578d0;
            v47 = this->f0xc_32;
            v48 = *(ptr_u *)v46;
            if (v45 > 255) {
                v49 = VTCALL(v48, 2)(v46, v47 << 1, 281) /* likely */;
                v50 = this->f0xc_32 << 1;
            } else {
                v49 = VTCALL(v48, 2)(v46, v47, 282) /* likely */;
                v50 = this->f0xc_32;
            }
            this->f0x40_64 = v49;
            VCALL(a2, 6)(a2, v49, v50) /* likely */;
        }
        sub_141767260(shadow_0, a2);
        local_48 = (uint64_t)&g_1420716d0;
        local_40 = (uint64_t)a2;
        v1 = sub_141762df0((void *)this + 8, &local_48) /* likely */;
        if ((uint8_t)v1 == 0) {
            return (v1 & 0xffffffffffffff00) | 0;
        }
        sub_1417672b0(shadow_0, a2, /*out xmm0*/ &v51);
        this->f0xf4_32 = v51;
        sub_1417672b0(shadow_0, a2, /*out xmm0*/ &v52);
        this->f0xe4_32 = v52;
        sub_1417672b0(shadow_0, a2, /*out xmm0*/ &v53);
        this->f0xe8_32 = v53;
        sub_1417672b0(shadow_0, a2, /*out xmm0*/ &v54);
        this->f0xec_32 = v54;
        sub_1417672b0(shadow_0, a2, /*out xmm0*/ &v55);
        this->f0xf0_32 = v55;
        sub_1417672b0(shadow_0, a2, /*out xmm0*/ &v56);
        this->f0xcc_32 = v56;
        sub_1417672b0(shadow_0, a2, /*out xmm0*/ &v57);
        this->f0xd0_32 = v57;
        sub_1417672b0(shadow_0, a2, /*out xmm0*/ &v58);
        this->f0xd4_32 = v58;
        sub_1417672b0(shadow_0, a2, /*out xmm0*/ &v59);
        this->f0xd8_32 = v59;
        sub_1417672b0(shadow_0, a2, /*out xmm0*/ &v60);
        this->f0xdc_32 = v60;
        sub_1417672b0(shadow_0, a2, /*out xmm0*/ &v61);
        this->f0xe0_32 = v61;
        v62 = this->f0xfc_32;
        if (v62 != 255) {
            v63 = this->f0x100_f32;
            v64 = (void *)this + ((int64_t)v62 << 2);
            if (v63 > *(float_u *)(v64 + 204)) {
                if (!(v63 >= *(float_u *)(v64 + 216))) {
                    sub_141748260(206, "..\\..\\Core\\Common\\src\\TriangleMesh.cpp", 110, 0, "heightFieldVerticalExtent is not outside of the vertex coordinate range of the mesh along the heightFieldVerticalAxis!  HeightField mode ignored!");
                    this->f0xfc_64 = 255;
                    this->f0xf8_32 = 255;
                } else {
                    this->f0xf8_32 = (uint32_t)v62 | 8;
                }
            } else {
                this->f0xf8_32 = v62;
            }
        }
        this->f0x68_64 = this->f0xd8_64;
        this->f0x70_32 = this->f0xe0_32;
        this->f0x5c_64 = this->f0xcc_64;
        this->f0x64_32 = this->f0xd4_32;
        this->f0x58_32 = this->f0xf4_32;
        sub_1417672b0(shadow_0, a2, /*out xmm0*/ &v65);
        this->f0x138_32 = v65;
        if (f32_lessgreater(as_f32((uint32_t)v65), -1.0f)) {
            sub_141767400((void *)this + 316, 9, shadow_0, a2);
            sub_141767400((void *)this + 352, 3, shadow_0, a2);
        }
        v66 = (uint32_t)sub_141767260(shadow_0, a2);
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_1425578d0;
            v68 = VCALL(v67, 2)(v67, v66, 27) /* likely */;
            this->f0x48_64 = v68;
            VCALL(a2, 6)(a2, v68, v66) /* likely */;
        }
        if ((v3 & 4) != 0) {
            this->f0x98_32 = this->f0x98_32 | 4;
        }
        v69 = sub_141762de0();
        return v69;
    }
    sub_141748260(4, "..\\..\\Core\\Common\\src\\TriangleMesh.cpp", 157, 0, "Loading triangle mesh failed: Deprecated mesh cooking format. Please install and run the mesh converter tool to convert your mesh to the new cooking format.", /*out rax*/ &v1);
    return (v1 & 0xffffffffffffff00) | 0;
}
