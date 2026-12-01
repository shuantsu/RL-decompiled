/* class_141e7a3a0::vf86 @ 0x140e52650
 * name: class_141e7a3a0::vf86 (vtable); C name class_141e7a3a0__vf86
 * 1439 bytes, 71 blocks, 374 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e526a2 sub_140e2d180
 *   0x140e526e6 sub_140324c10
 *   0x140e52707 memcpy (import)
 *   0x140e52716 sub_1403c4d50
 *   0x140e52743 sub_140396550
 *   0x140e52756 sub_140324820
 *   0x140e52762 (indirect)
 *   0x140e5277c memmove (import)
 *   0x140e52791 sub_1402d7bd0
 *   0x140e527b2 sub_140324c10
 *   0x140e527be sub_140c295b0
 *   0x140e527f0 sub_140324c10
 *   0x140e52811 memcpy (import)
 *   0x140e52820 sub_1403c4d50
 *   0x140e52849 sub_140396550
 *   0x140e5285c sub_140324820
 *   0x140e52868 (indirect)
 *   0x140e5287e sub_140312940
 *   0x140e5288c sub_140c1d040
 *   0x140e528a1 sub_140324820
 *   0x140e528c2 sub_140396550
 *   0x140e528cd (indirect)
 *   0x140e528e8 sub_140c12f10
 *   0x140e5290c sub_140324c10
 *   0x140e5291d sub_140c3d150
 *   0x140e52926 strlen (import)
 *   0x140e5293a sub_1402d5360
 *   0x140e5294c memcpy (import)
 *   0x140e52976 sub_1402d7bd0
 *   0x140e52997 sub_140324c10
 *   0x140e529d8 sub_140324c10
 *   0x140e529f9 memcpy (import)
 *   0x140e52a08 sub_1403c4d50
 *   0x140e52a3a sub_140396550
 *   0x140e52a4d sub_140324820
 *   0x140e52a8f sub_140324c10
 *   0x140e52aa5 memcpy (import)
 *   0x140e52acf sub_140324c10
 *   0x140e52b10 sub_140324c10
 *   0x140e52b2e memcpy (import)
 *   0x140e52b57 sub_140324c10
 *   0x140e52b6c sub_140324820
 *   0x140e52b82 sub_140324820
 *   0x140e52b8f sub_1402d3400
 *   0x140e52ba1 sub_140324820
 *   0x140e52bb7 sub_140324820
 *   0x140e52bcd sub_140324820
 * structure: 36 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e5d8e0 u"%s received handshake that is too large (%d bytes)"
 *   0x141e5d990 u"%s received handshake that is not an upgrade request"
 *   0x141e5da38 "Sec-WebSocket-Key"
 *   0x141e5dab0 u"%s received handshake without Sec-WebSocket-Key header"
 *   0x141e5db60 u"%s websocket connected, wrote %d header bytes, %d queued byt..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141e7a3a0 (slot 86, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 86 of 0x141e7a3a0 vtable_141e7a3a0 [code]
 *   slot 86 of 0x141e7a6d0 vtable_141e7a6d0 [code]
 * interface:
 *   signature: void class_141e7a3a0__vf86(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e7a3a0::vf84 at 0x140e5244a, through class_141e7a3a0::vf86
 */
struct class_141e7a3a0; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x81_8, f0x88_64, f0x90_32, f0x94_32, f0x98_64, f0xa0_32, f0xa4_32, f0xa8_64, f0xb0_32, f0xb4_32, f0xb8_64, f0xc0_32, f0xc4_32, f0xc8_64, f0xd0_32, … (17 in all) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e52650 class_141e7a3a0__vf86 (1439 bytes)
// likely: that there is no result (heuristic)
void class_141e7a3a0__vf86(struct class_141e7a3a0 *this)
{
    int32_t v1, v2, v4, v11, v12, v13, v20, v22, v23, v26, v27, v34, v38;
    uint64_t v3, v5, v6, v7, v8, v9, v14, v15, v19, v21, v24, v25, v28, v29, v30, v31, v33, v35, v37,
        v39, v40, v41, v42;
    uint32_t v10, v16, v17, v18, v32, v36;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    v1 = (uint32_t)sub_140e2d180(&local_68, (void *)this + 136);
    v2 = this->f0x90_32;
    if (v1 > 0) {
        if (v2 != v1) {
            v3 = this->f0x88_64;
            memmove(v3, v3 + v1, (int64_t)(v2 - v1)) /* likely */;
        }
        this->f0x90_32 = this->f0x90_32 - v1;
        v4 = (uint32_t)sub_1402d7bd0(this->f0x90_32, this->f0x94_32, 1);
        if ((uint32_t)v4 != this->f0x94_32) {
            this->f0x94_32 = v4;
            v5 = this->f0x88_64;
            if (v5 != 0 || v4 >= 1) {
                this->f0x88_64 = sub_140324c10(v5, (uint32_t)v4, 8) /* likely */;
            }
        }
        if ((uint32_t)sub_140c295b0(&local_68) != 0) {
            sub_140312940(&local_98, "Sec-WebSocket-Key");
            v6 = sub_140c1d040(&local_68, &local_98);
            *(uint64_u *)local_90 = 0;
            v7 = local_98;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
                local_98 = 0;
            }
            if (v6 != 0) {
                local_78 = 0;
                local_70 = 0;
                sub_140c12f10(v6 + 16, &local_78);
                local_88 = 0;
                *(uint32_u *)local_80 = 1024;
                *(uint32_u *)&local_80[4] = 1024;
                local_88 = sub_140324c10(0, 1024, 8) /* likely */;
                sub_140c3d150(&local_78, &local_88);
                v8 = strlen(local_88) /* likely */;
                v9 = sub_1402d5360((void *)this + 152, (uint32_t)v8);
                memcpy((int32_t)v9 + this->f0x98_64, local_88, (int64_t)(int32_t)v8) /* likely */;
                v10 = this->f0xa0_32;
                v11 = this->f0xb0_32;
                v12 = v11 + 1;
                this->f0xb0_32 = v12;
                v13 = this->f0xb4_32;
                if (v12 > v13) {
                    v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 4);
                    this->f0xb4_32 = v14;
                    v15 = this->f0xa8_64;
                    if (v15 != 0 || (int32_t)v14 >= 1) {
                        this->f0xa8_64 = sub_140324c10(v15, (uint32_t)(v14 << 2), 8) /* likely */;
                    }
                }
                *(uint32_u *)(this->f0xa8_64 + ((int64_t)v11 << 2)) = v10;
                v16 = this->f0xc0_32;
                v17 = this->f0xa0_32;
                if (this->f0x38_32 != -1) {
                    sub_1403c4d50((void *)this + 72, &local_98);
                    v18 = *(uint32_u *)local_90;
                } else {
                    local_98 = 0;
                    *(uint32_u *)local_90 = 16;
                    *(uint32_u *)&local_90[4] = 16;
                    v19 = sub_140324c10(0, 32, 8) /* likely */;
                    local_98 = v19;
                    v20 = *(uint32_u *)local_90;
                    if (v20 == 0) {
                        v18 = v20;
                    } else {
                        memcpy(v19, u"<uninitialized>", (int64_t)v20 << 1) /* likely */;
                        v18 = *(uint32_u *)local_90;
                    }
                }
                sub_140396550(*(uint64_u *)&g_1423b8e70, 220, u"%s websocket connected, wrote %d header bytes, %d queued bytes", v18 != 0 ? local_98 : (uint64_t)&g_141a682c0, v17, v16) /* likely */;
                *(uint64_u *)local_90 = 0;
                v21 = local_98;
                if (v21 != 0) {
                    sub_140324820(v21) /* likely */;
                }
                this->f0x81_8 = 2;
                if ((void *)&this->f0x98_64 != &this->f0xb8_64) {
                    v22 = this->f0xc0_32;
                    if (v22 >= 1) {
                        v23 = this->f0xa0_32 + v22;
                        if (v23 > (int32_t)this->f0xa4_32) {
                            this->f0xa4_32 = v23;
                            v24 = this->f0x98_64;
                            if (v24 != 0 || v23 >= 1) {
                                this->f0x98_64 = sub_140324c10(v24, (uint32_t)v23, 8) /* likely */;
                            }
                        }
                        memcpy((int32_t)this->f0xa0_32 + this->f0x98_64, this->f0xb8_64, (int64_t)(int32_t)this->f0xc0_32) /* likely */;
                        this->f0xa0_32 = this->f0xa0_32 + this->f0xc0_32;
                    }
                }
                this->f0xc0_32 = 0;
                if (this->f0xc4_32 != 0) {
                    this->f0xc4_32 = 0;
                    v25 = this->f0xb8_64;
                    if (v25 != 0) {
                        this->f0xb8_64 = sub_140324c10(v25, 0, 8) /* likely */;
                    }
                }
                if ((void *)&this->f0xa8_64 != &this->f0xc8_64) {
                    v26 = this->f0xd0_32;
                    if (v26 >= 1) {
                        v27 = this->f0xb0_32 + v26;
                        if (v27 > (int32_t)this->f0xb4_32) {
                            this->f0xb4_32 = v27;
                            v28 = this->f0xa8_64;
                            if (v28 != 0 || v27 >= 1) {
                                this->f0xa8_64 = sub_140324c10(v28, (uint32_t)(v27 << 2), 8) /* likely */;
                            }
                        }
                        memcpy(this->f0xa8_64 + ((int64_t)(int32_t)this->f0xb0_32 << 2), this->f0xc8_64, (int64_t)(int32_t)this->f0xd0_32 << 2) /* likely */;
                        this->f0xb0_32 = this->f0xb0_32 + this->f0xd0_32;
                    }
                }
                this->f0xd0_32 = 0;
                if (this->f0xd4_32 != 0) {
                    this->f0xd4_32 = 0;
                    v29 = this->f0xc8_64;
                    if (v29 != 0) {
                        this->f0xc8_64 = sub_140324c10(v29, 0, 8) /* likely */;
                    }
                }
                *(uint64_u *)local_80 = 0;
                v30 = local_88;
                if (v30 != 0) {
                    sub_140324820(v30) /* likely */;
                    local_88 = 0;
                }
                local_70 = 0;
                v31 = local_78;
                if (v31 != 0) {
                    sub_140324820(v31) /* likely */;
                    local_78 = 0;
                }
            } else {
                sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"%s received handshake without Sec-WebSocket-Key header") /* likely */;
                this->vt->vf78(this) /* likely */;
            }
        } else {
            if (this->f0x38_32 != -1) {
                sub_1403c4d50((void *)this + 72, &local_98);
                v32 = *(uint32_u *)local_90;
            } else {
                local_98 = 0;
                *(uint32_u *)local_90 = 16;
                *(uint32_u *)&local_90[4] = 16;
                v33 = sub_140324c10(0, 32, 8) /* likely */;
                local_98 = v33;
                v34 = *(uint32_u *)local_90;
                if (v34 == 0) {
                    v32 = v34;
                } else {
                    memcpy(v33, u"<uninitialized>", (int64_t)v34 << 1) /* likely */;
                    v32 = *(uint32_u *)local_90;
                }
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"%s received handshake that is not an upgrade request", v32 != 0 ? local_98 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_90 = 0;
            v35 = local_98;
            if (v35 != 0) {
                sub_140324820(v35) /* likely */;
            }
            this->vt->vf78(this) /* likely */;
        }
    } else if (v2 >= 1024) {
        if (this->f0x38_32 != -1) {
            sub_1403c4d50((void *)this + 72, &local_98);
            v36 = *(uint32_u *)local_90;
        } else {
            local_98 = 0;
            *(uint32_u *)local_90 = 16;
            *(uint32_u *)&local_90[4] = 16;
            v37 = sub_140324c10(0, 32, 8) /* likely */;
            local_98 = v37;
            v38 = *(uint32_u *)local_90;
            if (v38 == 0) {
                v36 = v38;
            } else {
                memcpy(v37, u"<uninitialized>", (int64_t)v38 << 1) /* likely */;
                v36 = *(uint32_u *)local_90;
            }
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"%s received handshake that is too large (%d bytes)", v36 != 0 ? local_98 : (uint64_t)&g_141a682c0, v2) /* likely */;
        *(uint64_u *)local_90 = 0;
        v39 = local_98;
        if (v39 != 0) {
            sub_140324820(v39) /* likely */;
        }
        this->vt->vf78(this) /* likely */;
    }
    sub_1402d3400(&local_38);
    local_40 = 0;
    v40 = local_48;
    if (v40 != 0) {
        sub_140324820(v40) /* likely */;
        local_48 = 0;
    }
    local_50 = 0;
    v41 = local_58;
    if (v41 != 0) {
        sub_140324820(v41) /* likely */;
        local_58 = 0;
    }
    local_60 = 0;
    v42 = local_68;
    if (v42 != 0) {
        sub_140324820(v42) /* likely */;
    }
    return;
}
