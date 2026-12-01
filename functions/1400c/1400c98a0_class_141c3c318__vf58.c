/* class_141c3c318::vf58 @ 0x1400c98a0
 * name: class_141c3c318::vf58 (vtable); C name class_141c3c318__vf58
 * 2722 bytes, 129 blocks, 624 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ca350, unwind sub_1400ca3d0, unwind sub_1400ca450, unwind sub_1400ca4d0, unwind sub_1400ca550, unwind sub_1400ca5d0
 * calls:
 *   0x1400c98fc (indirect)
 *   0x1400c992a (indirect)
 *   0x1400c99c4 free (import)
 *   0x1400c9a00 (indirect)
 *   0x1400c9a2e (indirect)
 *   0x1400c9ac4 free (import)
 *   0x1400c9ad5 sub_140092130
 *   0x1400c9b01 (indirect)
 *   0x1400c9b0b (indirect)
 *   0x1400c9b25 (indirect)
 *   0x1400c9b61 (indirect)
 *   0x1400c9b6d (indirect)
 *   0x1400c9b87 (indirect)
 *   0x1400c9bb3 (indirect)
 *   0x1400c9bc2 (indirect)
 *   0x1400c9bff (indirect)
 *   0x1400c9c2d (indirect)
 *   0x1400c9cc6 free (import)
 *   0x1400c9d0e (indirect)
 *   0x1400c9d3c (indirect)
 *   0x1400c9dd1 free (import)
 *   0x1400c9de1 sub_140092130
 *   0x1400c9e02 free (import)
 *   0x1400c9e0a sub_140092130
 *   0x1400c9e66 (indirect)
 *   0x1400c9e7b memcpy (import)
 *   0x1400c9ec9 (indirect)
 *   0x1400c9f2c sub_14008fb20
 *   0x1400c9f40 class_141c3bf80::class_141c3bf80 (2)
 *   0x1400c9f61 _CxxThrowException (import)
 *   0x1400c9f7b memset (import)
 *   0x1400c9fdf memset (import)
 *   0x1400c9ff7 (indirect)
 *   0x1400ca05f sub_14008fb20
 *   0x1400ca073 class_141c3bf80::class_141c3bf80 (2)
 *   0x1400ca094 _CxxThrowException (import)
 *   0x1400ca0db sub_14008fb20
 *   0x1400ca0ec class_141c3bf80::class_141c3bf80 (2)
 *   0x1400ca107 _CxxThrowException (import)
 *   0x1400ca126 memcpy (import)
 *   0x1400ca137 memset (import)
 *   0x1400ca154 (indirect)
 *   0x1400ca161 (indirect)
 *   0x1400ca1b3 (indirect)
 *   0x1400ca1cf free (import)
 *   0x1400ca1d7 sub_140092130
 *   0x1400ca23a sub_14008fb20
 *   0x1400ca24b class_141c3bf80::class_141c3bf80 (2)
 *   0x1400ca266 _CxxThrowException (import)
 *   0x1400ca2a8 sub_14008fb20
 *   0x1400ca2b9 class_141c3bf80::class_141c3bf80 (2)
 *   0x1400ca2d4 _CxxThrowException (import)
 *   0x1400ca30f sub_14008fb20
 *   0x1400ca320 class_141c3bf80::class_141c3bf80 (2)
 *   0x1400ca33b _CxxThrowException (import)
 * structure: 67 ifs, 0 switches, 10 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200091a "StreamTransformationFilter: plaintext length is not a multip..."
 *   0x142000983 "StreamTransformationFilter: ciphertext length is not a multi..."
 *   0x1420009d1 "StreamTransformationFilter: invalid PKCS #7 block padding fo..."
 *   0x142000a11 "StreamTransformationFilter: invalid W3C block padding found"
 *   0x142000a4d "StreamTransformationFilter: invalid ones-and-zeros padding f..."
 * globals:
 *   0x141ffeeb0 g_141ffeeb0 stored
 *   0x1421fc368 g_1421fc368 arg
 *   0x1422060e8 g_1422060e8 arg
 *   0x14251bc60 g_14251bc60 arg
 * class: class_141c3c318 (slot 58, overrides _purecall) [likely]
 * vtable slots:
 *   slot 58 of 0x141c3c318 vtable_141c3c318 [code]
 * interface:
 *   signature: void class_141c3c318__vf58(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3c318; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_64, f0xb0_64, f0xc0_64, f0xc8_32, f0xcc_32, f0xd0_32, f0xd4_32, f0xd8_8 */

struct s_1400c98a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c98a0_32) == 56, "");

// 0x1400c98a0 class_141c3c318__vf58 (2722 bytes)
// likely: that there is no result (heuristic)
void class_141c3c318__vf58(struct class_141c3c318 *this, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v7, v23, v33, v34, v45, v50, v58;
    void *v2, *v4, *v9, *v10, *v12, *v17, *v18, *v20, *v24, *v26, *v31, *v32, *v35, *v37, *v42, *v43,
        *v44, *v52, *v53, *v56, *v59, *v62, *v67, *v68, *v69, *v70;
    uint64_t v3, v6, v8, v11, v13, v14, v15, v16, v19, v22, v25, v27, v28, v29, v30, v36, v38, v39, v40,
        v41, v47, v51, v54, v55, v57, v60, v61, v63, v64, v65, v66, v71, v72;
    bool v5;
    struct s_1400c98a0_32 *v21;
    uint8_t v46, v48, v49;
    uint8_t local_1f8[8];
    uint64_t local_1e8;
    uint64_t local_1a8;
    uint64_t local_168;
    uint64_t local_128;
    uint64_t local_e8;
    uint64_t local_a8;
    uint8_t local_68[8];
    uint128_t local_58;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    if (this->f0xd8_8 == 0) {
        v1 = this->f0xc8_32;
        if (v1 - 2 > 2) {
            if (v1 > 1) {
                return;
            }
            if (a3 == 0) {
                return;
            }
            v2 = (void *)this->f0xc0_64;
            v3 = VCALL(v2, 10)(v2) /* likely */;
            v4 = (void *)this->f0xc0_64;
            v5 = (uint8_t)VCALL(v4, 15)(v4) /* likely */ == 0;
            if (v5 || this->f0xc8_32 != 1) {
                if ((uint32_t)v3 == 0) {
                    if (v5) {
                        local_58 = u128(0xf, 0x0);
                        *(uint8_t *)local_68 = 0;
                        sub_14008fb20(local_68, 77, __noarg, "StreamTransformationFilter: ciphertext length is not a multiple of block size") /* likely */;
                        class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_1a8, 4, local_68);
                        local_1a8 = (uint64_t)&g_141ffeeb0;
                        _CxxThrowException(&local_1a8, &g_1421fc368) /* likely */;
                        __trap("ud");
                    }
                    local_58 = u128(0xf, 0x0);
                    *(uint8_t *)local_68 = 0;
                    sub_14008fb20(local_68, 104, __noarg, "StreamTransformationFilter: plaintext length is not a multiple of block size and NO_PADDING is specified") /* likely */;
                    class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_1e8, 4, local_68);
                    local_1e8 = (uint64_t)&g_141ffeeb0;
                    _CxxThrowException(&local_1e8, &g_1422060e8) /* likely */;
                    __trap("ud");
                }
            } else {
                v6 = (uint32_t)v3;
                if ((uint32_t)v3 == 0 || v6 > a3) {
                    v7 = this->f0xcc_32;
                    v8 = (uint32_t)v3 < v7 ? (uint64_t)v7 : v6;
                    v9 = (void *)this->vt->vf42(this) /* likely */;
                    *(uint64_u *)local_68 = v8;
                    if (this->f0xa8_64 >= v8) {
                        v10 = (void *)this->f0xb0_64;
                        if (a2 != 0) {
                            memcpy(v10, a2, a3) /* likely */;
                        }
                    } else {
                        VCALL(v9, 34)(v9, &g_14251bc60, local_68, /*out rax*/ &v10) /* likely */;
                        if (*(uint64_u *)local_68 >= v8) {
                            if (a2 != 0) {
                                memcpy(v10, a2, a3) /* likely */;
                            }
                        } else {
                            v11 = this->f0xa8_64;
                            v10 = (void *)this->f0xb0_64;
                            if (v11 != v8) {
                                if (v11 == 0) {
                                    free(v10, v11) /* likely */;
                                    v10 = (void *)sub_140092130(v8) /* likely */;
                                } else {
                                    v12 = v10 + v11;
                                    v13 = v11 - 1;
                                    v14 = v11 & 7;
                                    if (v14 != 0) {
                                        v15 = 0;
                                        do {
                                            v12 = v12 - 1;
                                            *(uint8_t *)v12 = 0;
                                            v15 = v15 + 1;
                                        } while (v14 != v15);
                                        v11 = v11 - v15;
                                    }
                                    if (v13 >= 7) {
                                        v11 = -v11;
                                        v16 = 0;
                                        do {
                                            v17 = v12 + v16;
                                            *(uint8_t *)(v17 - 1) = 0;
                                            *(uint8_t *)(v17 - 2) = 0;
                                            *(uint8_t *)(v17 - 3) = 0;
                                            *(uint8_t *)(v17 - 4) = 0;
                                            *(uint8_t *)(v17 - 5) = 0;
                                            *(uint8_t *)(v17 - 6) = 0;
                                            *(uint8_t *)(v17 - 7) = 0;
                                            *(uint8_t *)(v17 - 8) = 0;
                                            v16 = v16 - 8;
                                        } while (v11 != v16);
                                    }
                                    free(v10, v11, v13) /* likely */;
                                    if (v8 != 0) {
                                        v10 = (void *)sub_140092130(v8) /* likely */;
                                    } else {
                                        v10 = NULL;
                                    }
                                }
                            }
                            this->f0xb0_64 = (uint64_t)v10;
                            this->f0xa8_64 = v8;
                            this->f0xa0_64 = 0xffffffffffffffff;
                            if (a2 != 0) {
                                memcpy(v10, a2, a3) /* likely */;
                            }
                        }
                    }
                    memset(v10 + a3, 0, v8 - a3) /* likely */;
                    v18 = (void *)this->f0xc0_64;
                    VCALL(v18, 9)(v18, v10, v8, v10, v8, /*out rax*/ &v19) /* likely */;
                    v20 = (void *)this->vt->vf42(this) /* likely */;
                    v21 = *(ptr_u *)v20;
                    *(uint8_t *)local_1f8 = 1;
                    v22 = 0;
                    ((fn_t)v21->f0x30_64)(v20, v10, v19, v22) /* likely */;
                    return;
                }
            }
            v23 = this->f0xd0_32;
            v24 = (void *)this->vt->vf42(this) /* likely */;
            *(uint64_u *)local_68 = a3;
            if (this->f0xa8_64 >= a3) {
                v10 = (void *)this->f0xb0_64;
            } else {
                VCALL(v24, 34)(v24, &g_14251bc60, local_68, /*out rax*/ &v10) /* likely */;
                if (*(uint64_u *)local_68 < a3) {
                    v25 = this->f0xa8_64;
                    v10 = (void *)this->f0xb0_64;
                    if (v25 != v23) {
                        if (v25 != 0) {
                            v26 = v10 + v25;
                            v27 = v25 & 7;
                            if (v27 == 0) {
                                v28 = v25;
                            } else {
                                v29 = 0;
                                do {
                                    v26 = v26 - 1;
                                    *(uint8_t *)v26 = 0;
                                    v29 = v29 + 1;
                                } while (v27 != v29);
                                v28 = v25 - v29;
                            }
                            if (v25 - 1 < 7) {
                                v25 = v28;
                            } else {
                                v25 = -v28;
                                v30 = 0;
                                do {
                                    v31 = v26 + v30;
                                    *(uint8_t *)(v31 - 1) = 0;
                                    *(uint8_t *)(v31 - 2) = 0;
                                    *(uint8_t *)(v31 - 3) = 0;
                                    *(uint8_t *)(v31 - 4) = 0;
                                    *(uint8_t *)(v31 - 5) = 0;
                                    *(uint8_t *)(v31 - 6) = 0;
                                    *(uint8_t *)(v31 - 7) = 0;
                                    *(uint8_t *)(v31 - 8) = 0;
                                    v30 = v30 - 8;
                                } while (v25 != v30);
                            }
                        }
                        free(v10, v25) /* likely */;
                        if (v23 == 0) {
                            v10 = NULL;
                        } else {
                            v10 = (void *)sub_140092130(v23) /* likely */;
                        }
                    }
                    this->f0xb0_64 = (uint64_t)v10;
                    this->f0xa8_64 = v23;
                    this->f0xa0_64 = 0xffffffffffffffff;
                }
            }
            v32 = (void *)this->f0xc0_64;
            VCALL(v32, 9)(v32, v10, a3, a2, a3, /*out rax*/ &v19) /* likely */;
        } else {
            v33 = this->f0xcc_32;
            v34 = this->f0xd0_32;
            v35 = (void *)this->vt->vf42(this) /* likely */;
            *(uint64_u *)local_68 = v33;
            if (this->f0xa8_64 >= v33) {
                v10 = (void *)this->f0xb0_64;
            } else {
                v10 = (void *)VCALL(v35, 34)(v35, &g_14251bc60, local_68) /* likely */;
                if (*(uint64_u *)local_68 < v33) {
                    v36 = this->f0xa8_64;
                    v10 = (void *)this->f0xb0_64;
                    if (v36 != v34) {
                        if (v36 != 0) {
                            v37 = v10 + v36;
                            v38 = v36 & 7;
                            if (v38 == 0) {
                                v39 = v36;
                            } else {
                                v40 = 0;
                                do {
                                    v37 = v37 - 1;
                                    *(uint8_t *)v37 = 0;
                                    v40 = v40 + 1;
                                } while (v38 != v40);
                                v39 = v36 - v40;
                            }
                            if (v36 - 1 < 7) {
                                v36 = v39;
                            } else {
                                v36 = -v39;
                                v41 = 0;
                                do {
                                    v42 = v37 + v41;
                                    *(uint8_t *)(v42 - 1) = 0;
                                    *(uint8_t *)(v42 - 2) = 0;
                                    *(uint8_t *)(v42 - 3) = 0;
                                    *(uint8_t *)(v42 - 4) = 0;
                                    *(uint8_t *)(v42 - 5) = 0;
                                    *(uint8_t *)(v42 - 6) = 0;
                                    *(uint8_t *)(v42 - 7) = 0;
                                    *(uint8_t *)(v42 - 8) = 0;
                                    v41 = v41 - 8;
                                } while (v36 != v41);
                            }
                        }
                        free(v10, v36) /* likely */;
                        if (v34 == 0) {
                            v10 = NULL;
                        } else {
                            v10 = (void *)sub_140092130(v34) /* likely */;
                        }
                    }
                    this->f0xb0_64 = (uint64_t)v10;
                    this->f0xa8_64 = v34;
                    this->f0xa0_64 = 0xffffffffffffffff;
                }
            }
            v43 = (void *)this->f0xc0_64;
            if ((uint8_t)VCALL(v43, 15)(v43) /* likely */ == 0) {
                if (v33 != a3) {
                    local_58 = u128(0xf, 0x0);
                    *(uint8_t *)local_68 = 0;
                    sub_14008fb20(local_68, 77, __noarg, "StreamTransformationFilter: ciphertext length is not a multiple of block size") /* likely */;
                    class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_168, 4, local_68);
                    local_168 = (uint64_t)&g_141ffeeb0;
                    _CxxThrowException(&local_168, &g_1421fc368) /* likely */;
                    __trap("ud");
                }
                v44 = (void *)this->f0xc0_64;
                VCALL(v44, 8)(v44, v10, a2, a3) /* likely */;
                v45 = this->f0xc8_32;
                if (v45 == 2) {
                    v46 = *(uint8_t *)(v10 + (v33 - 1));
                    if (v46 != 0) {
                        v19 = v33 - v46;
                        if (v33 >= v46) {
                            v47 = v19;
                            while (v46 == *(uint8_t *)(v10 + v47)) {
                                v47 = v47 + 1;
                                if (a3 == v47) goto L_b35;
                            }
                            if (a3 == v47) goto L_b35;
                        }
                    }
                    local_58 = u128(0xf, 0x0);
                    *(uint8_t *)local_68 = 0;
                    sub_14008fb20(local_68, 63, __noarg, "StreamTransformationFilter: invalid PKCS #7 block padding found") /* likely */;
                    class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_128, 4, local_68);
                    local_128 = (uint64_t)&g_141ffeeb0;
                    _CxxThrowException(&local_128, &g_1421fc368) /* likely */;
                    __trap("ud");
                }
                if (v45 == 4) {
                    v48 = *(uint8_t *)(v10 + (v33 - 1));
                    if (v48 != 0) {
                        if (v33 >= v48) {
                            v19 = v33 - v48;
                            goto L_b35;
                        }
                    }
                    local_58 = u128(0xf, 0x0);
                    *(uint8_t *)local_68 = 0;
                    sub_14008fb20(local_68, 59, __noarg, "StreamTransformationFilter: invalid W3C block padding found") /* likely */;
                    class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_e8, 4, local_68);
                    local_e8 = (uint64_t)&g_141ffeeb0;
                    _CxxThrowException(&local_e8, &g_1421fc368) /* likely */;
                    __trap("ud");
                }
                for (;;) {
                    v49 = *(uint8_t *)(v10 + a3 - 1);
                    v19 = a3 - 1;
                    if (a3 < 2 || v49 != 0) {
                        break;
                    } else {
                        a3 = v19;
                    }
                }
                if (v49 != 128) {
                    local_58 = u128(0xf, 0x0);
                    *(uint8_t *)local_68 = 0;
                    sub_14008fb20(local_68, 64, __noarg, "StreamTransformationFilter: invalid ones-and-zeros padding found") /* likely */;
                    class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_a8, 4, local_68);
                    local_a8 = (uint64_t)&g_141ffeeb0;
                    _CxxThrowException(&local_a8, &g_1421fc368) /* likely */;
                    __trap("ud");
                }
            } else {
                if (a2 != 0) {
                    memcpy(v10, a2, a3) /* likely */;
                }
                v50 = this->f0xc8_32;
                if (v50 == 4) {
                    v51 = v33 - a3;
                    memset(v10 + a3, 0, v51 - 1) /* likely */;
                    *(uint8_t *)(v10 + (v33 - 1)) = v51;
                } else {
                    if (v50 != 2) {
                        v52 = v10 + a3;
                        *(uint8_t *)v52 = 128;
                        v53 = v52 + 1;
                        v54 = 0;
                        v55 = ~a3 + v33;
                    } else {
                        v55 = v33 - a3;
                        v53 = v10 + a3;
                        v54 = (uint32_t)v55;
                    }
                    memset(v53, v54, v55) /* likely */;
                }
                v56 = (void *)this->f0xc0_64;
                VCALL(v56, 8)(v56, v10, v10, v33) /* likely */;
                v19 = v33;
            }
        }
    } else {
        v57 = a3 % this->f0xcc_32;
        v58 = this->f0xd4_32;
        v59 = (void *)this->vt->vf42(this) /* likely */;
        *(uint64_u *)local_68 = v58;
        if (this->f0xa8_64 >= v58) {
            v10 = (void *)this->f0xb0_64;
            if (a3 == v57) goto L_b30;
            v60 = a3 - v57;
        } else {
            VCALL(v59, 34)(v59, &g_14251bc60, local_68, /*out rax*/ &v10) /* likely */;
            if (*(uint64_u *)local_68 >= v58) {
                if (a3 == v57) goto L_b30;
                v60 = a3 - v57;
            } else {
                v61 = this->f0xa8_64;
                v10 = (void *)this->f0xb0_64;
                if (v61 != v58) {
                    if (v61 == 0) {
                        free(v10, v61) /* likely */;
                        v10 = (void *)sub_140092130(v58) /* likely */;
                    } else {
                        v62 = v10 + v61;
                        v63 = v61 - 1;
                        v64 = v61 & 7;
                        if (v64 != 0) {
                            v65 = 0;
                            do {
                                v62 = v62 - 1;
                                *(uint8_t *)v62 = 0;
                                v65 = v65 + 1;
                            } while (v64 != v65);
                            v61 = v61 - v65;
                        }
                        if (v63 >= 7) {
                            v61 = -v61;
                            v66 = 0;
                            do {
                                v67 = v62 + v66;
                                *(uint8_t *)(v67 - 1) = 0;
                                *(uint8_t *)(v67 - 2) = 0;
                                *(uint8_t *)(v67 - 3) = 0;
                                *(uint8_t *)(v67 - 4) = 0;
                                *(uint8_t *)(v67 - 5) = 0;
                                *(uint8_t *)(v67 - 6) = 0;
                                *(uint8_t *)(v67 - 7) = 0;
                                *(uint8_t *)(v67 - 8) = 0;
                                v66 = v66 - 8;
                            } while (v61 != v66);
                        }
                        free(v10, v61, v63) /* likely */;
                        if (v58 != 0) {
                            v10 = (void *)sub_140092130(v58) /* likely */;
                        } else {
                            v10 = NULL;
                        }
                    }
                }
                this->f0xb0_64 = (uint64_t)v10;
                this->f0xa8_64 = v58;
                this->f0xa0_64 = 0xffffffffffffffff;
                if (a3 == v57) goto L_b30;
                v60 = a3 - v57;
            }
        }
        v68 = (void *)this->f0xc0_64;
        VCALL(v68, 8)(v68, v10, a2, v60) /* likely */;
        v69 = (void *)this->vt->vf42(this) /* likely */;
        VCALL(v69, 6)(v69, v10, v60, 0, 1) /* likely */;
        a2 = a2 + v60;
    L_b30:
        v70 = (void *)this->f0xc0_64;
        v71 = this->f0xd4_32;
        v72 = *(uint64_u *)(*(uint64_u *)v70 + 72);
        if (v57 == 0) {
            *(uint64_u *)local_1f8 = 0;
            a2 = 0;
        } else {
            *(uint64_u *)local_1f8 = v57;
        }
        ((fn_t)v72)(v70, v10, v71, a2, /*out rax*/ &v19) /* likely */;
    }
L_b35:
    v20 = (void *)this->vt->vf42(this) /* likely */;
    v21 = *(ptr_u *)v20;
    *(uint8_t *)local_1f8 = 1;
    v22 = 0;
    ((fn_t)v21->f0x30_64)(v20, v10, v19, v22) /* likely */;
    return;
}
