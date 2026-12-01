/* sub_140fd09c0 @ 0x140fd09c0
 * 1036 bytes, 80 blocks, 270 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd09d3 sub_140fd0920
 *   0x140fd0a78 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x140fd0aa1 void AK::MemoryMgr::Free(int, void*)
 *   0x140fd0b9a void* AK::MemoryMgr::ReallocAligned(int, void*, uint64_t, unsigned int)
 *   0x140fd0bcf void AK::MemoryMgr::Free(int, void*)
 *   0x140fd0c3d void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x140fd0c5d memcpy (import)
 *   0x140fd0c91 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x140fd0ce6 memcpy (import)
 *   0x140fd0d0a void AK::MemoryMgr::Free(int, void*)
 *   0x140fd0d8a wcslen (import)
 *   0x140fd0d9e sub_140fd24d0
 * structure: 41 ifs, 0 switches, 5 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425184b0 g_1425184b0 read 8
 *   0x1425184f0 g_1425184f0 read|write 4
 *   0x1425184f8 g_1425184f8 read|write 8
 *   0x142518500 g_142518500 read|write 8
 * class: class_141f1a368 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140fd09c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, rbx, rsi, rdi, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd09c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd09c0_1) == 28, "");

struct class_141f1a368; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64, f0x48_32, f0x54_32, f0x305_8, f0x306_8 */

// 0x140fd09c0 sub_140fd09c0 (1036 bytes)
// likely: the result (heuristic)
int32_t sub_140fd09c0(struct class_141f1a368 *this, struct s_140fd09c0_1 *a2)
{
    uint64_t v1, v4, v5, v6, v10, v12, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v30;
    struct class_141f1a368 *v2;
    uint32_t v3, v7, v8, v9, v18;
    void *v11, *v13, *v29;
    uint8_t local_48[16];
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = sub_140fd0920(this);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = *(ptr_u *)&g_142518500;
    if (v2 != NULL) {
        do {
            if (v2->f0x54_32 != this->f0x54_32) goto continue_b44;
            if (v2->f0x306_8 == 0 && v2->f0x48_32 == 0) {
                return 97;
            }
            if (a2->f0x18_32 == 0) {
                return 97;
            }
            v3 = v2->f0x48_32;
            local_38 = 0;
            *(uint64_u *)local_30 = 0;
            if (v3 == 0) {
                v4 = 0;
            } else {
                if ((uint64_t)v3 << 3 > 8) {
                    v4 = AK__MemoryMgr__Malign(4) /* likely */;
                    v5 = local_38;
                    if (v4 == 0) {
                        v4 = v5;
                        v6 = *(uint32_u *)local_30;
                        goto L_b20;
                    }
                } else {
                    v5 = 0;
                    v4 = (uint64_t)local_48;
                }
                if (v5 != 0 && v5 != v4 && (uint64_t)local_48 != v5) {
                    AK__MemoryMgr__Free(4) /* likely */;
                }
                local_38 = v4;
                *(uint32_u *)&local_30[4] = v3;
            }
            v7 = v2->f0x48_32;
            *(uint32_u *)local_30 = v3;
            if (v7 == 0) {
                v6 = v3;
            } else {
                v8 = 0;
                do {
                    v9 = v8 + 1;
                    v10 = (uint64_t)v8 << 3;
                    *(uint64_u *)(v10 + v4) = *(uint64_u *)(v10 + v2->f0x40_64);
                    v4 = local_38;
                    v8 = v9;
                } while (v8 < v2->f0x48_32);
                v6 = *(uint32_u *)local_30;
            }
        L_b20:
            v11 = (void *)a2->f0x10_64;
            if (v4 == v4 + ((uint64_t)(uint32_t)v6 << 3)) {
                v12 = v4;
            } else {
                v13 = v11;
                v14 = v4;
                v12 = v4;
                for (;;) {
                    if ((uint64_t)v13 == (uint64_t)v11 + ((uint64_t)a2->f0x18_32 << 3)) {
                        v4 = v14;
                        break;
                    }
                    v15 = *(uint64_u *)v4;
                    v16 = *(uint64_u *)v13;
                    if (v15 != v16) {
                        if (v15 < v16) {
                            v4 = v4 + 8;
                            goto continue_b28;
                        }
                    } else {
                        if (v14 != v4) {
                            *(uint64_u *)v14 = v15;
                            v6 = *(uint32_u *)local_30;
                            v12 = local_38;
                            v11 = (void *)a2->f0x10_64;
                        }
                        v4 = v4 + 8;
                        v14 = v14 + 8;
                    }
                    v13 = v13 + 8;
                continue_b28:
                    if (v4 == v12 + ((uint64_t)(uint32_t)v6 << 3)) {
                        v4 = v14;
                        break;
                    }
                }
            }
            v17 = v4 - v12;
            v18 = (int64_t)v17 >> 3;
            if ((uint32_t)(v17 >> 3) >= (uint32_t)v6) {
                v19 = (uint32_t)v6;
                if ((uint32_t)(v17 >> 3) > *(uint32_u *)&local_30[4]) {
                    v20 = (uint64_t)(uint32_t)(v17 >> 3) << 3;
                    if (v12 == 0) {
                        if (v20 > 8) {
                            v21 = AK__MemoryMgr__Malign(4) /* likely */;
                            if (v21 == 0) {
                                v18 = *(uint32_u *)local_30;
                                v12 = local_38;
                                goto L_b39;
                            }
                            v12 = local_38;
                            v22 = v21;
                            v23 = v21;
                        } else {
                            v21 = (uint64_t)local_48;
                            v22 = (uint64_t)local_48;
                            v23 = (uint64_t)local_48;
                        }
                        if (v12 != 0 && v12 != v21) {
                            if ((uint32_t)v6 != 0) {
                                if ((uint32_t)v6 < 2) {
                                    v24 = 0;
                                } else {
                                    v25 = v19 << 3;
                                    v26 = v25 - 8;
                                    if (v21 > v26 + v12 || v26 + v21 < v12) {
                                        memcpy(v21, v12, v25) /* likely */;
                                        v27 = 0;
                                        do {
                                            v27 = v27 + 1;
                                        } while (v27 < v19);
                                        v12 = local_38;
                                        goto L_b64;
                                    }
                                    v24 = 0;
                                }
                                for (;;) {
                                    v28 = v24 << 3;
                                    *(uint64_u *)(v22 + v28) = *(uint64_u *)(v12 + v28);
                                    v24 = v24 + 1;
                                    if (v24 >= v19) break;
                                    v12 = local_38;
                                }
                                v12 = local_38;
                            }
                        L_b64:
                            if ((uint64_t)local_48 != v12) {
                                AK__MemoryMgr__Free(4) /* likely */;
                            }
                        }
                    } else {
                        if (v20 <= 8) {
                            *(uint32_u *)&local_30[4] = (uint32_t)(v17 >> 3);
                            local_38 = (uint64_t)local_48;
                            v12 = (uint64_t)local_48;
                            goto L_b39;
                        }
                        if ((uint64_t)local_48 == v12) {
                            v12 = AK__MemoryMgr__Malign(4) /* likely */;
                            if (v12 == 0) {
                                v18 = *(uint32_u *)local_30;
                                v12 = local_38;
                                goto L_b39;
                            }
                            memcpy(v12, local_48, (uint32_t)(v6 << 3)) /* likely */;
                            *(uint32_u *)&local_30[4] = (uint32_t)(v17 >> 3);
                            local_38 = v12;
                            goto L_b39;
                        }
                        v23 = AK__MemoryMgr__ReallocAligned(4) /* likely */;
                        if (v23 == 0) {
                            v18 = *(uint32_u *)local_30;
                            v12 = local_38;
                            goto L_b39;
                        }
                    }
                    *(uint32_u *)&local_30[4] = (uint32_t)(v17 >> 3);
                    local_38 = v23;
                    v12 = v23;
                }
            }
        L_b39:
            if (v12 != 0) {
                *(uint32_u *)local_30 = 0;
                if ((uint64_t)local_48 != v12) {
                    AK__MemoryMgr__Free(4) /* likely */;
                }
            }
            if (v18 == 0) {
                v2->f0x306_8 = 1;
                this->f0x306_8 = 1;
                goto continue_b44;
            }
            return 97;
        continue_b44:
            v2 = (struct class_141f1a368 *)v2->f0x18_64;
        } while (v2 != NULL);
        v2 = *(ptr_u *)&g_142518500;
    }
    if (this->f0x305_8 == 0) {
        this->f0x18_64 = 0;
        if (*(uint64_u *)&g_142518500 != 0) {
            *(ptr_u *)(*(uint64_u *)&g_1425184f8 + 24) = this;
        } else {
            *(ptr_u *)&g_142518500 = this;
        }
        *(ptr_u *)&g_1425184f8 = this;
    } else if (v2 != NULL) {
        this->f0x18_64 = (uint64_t)v2;
        *(ptr_u *)&g_142518500 = this;
    } else {
        *(ptr_u *)&g_142518500 = this;
        *(ptr_u *)&g_1425184f8 = this;
        this->f0x18_64 = 0;
    }
    *(uint32_u *)&g_1425184f0 = *(uint32_u *)&g_1425184f0 + 1;
    v29 = *(ptr_u *)&g_1425184b0;
    if (v29 != NULL) {
        v30 = (uint64_t)v29 + (wcslen(v29) /* likely */ << 1) - 10;
        *(uint16_u *)v30 = *(uint16_u *)v30 + 1;
        sub_140fd24d0(this, *(uint64_u *)&g_1425184b0);
    }
    return 1;
}
