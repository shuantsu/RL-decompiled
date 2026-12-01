/* sub_140f2f580 @ 0x140f2f580
 * 768 bytes, 38 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2f5d1 sub_140324c10
 *   0x140f2f611 sub_140e2d180
 *   0x140f2f639 memmove (import)
 *   0x140f2f64f sub_1402d7bd0
 *   0x140f2f671 sub_140324c10
 *   0x140f2f67e sub_140c295b0
 *   0x140f2f69a sub_140396550
 *   0x140f2f6c6 sub_140324c10
 *   0x140f2f6e7 memcpy (import)
 *   0x140f2f6f5 sub_140c1d040
 *   0x140f2f70a sub_140324820
 *   0x140f2f72b sub_140396550
 *   0x140f2f748 sub_140c12f10
 *   0x140f2f76c sub_140324c10
 *   0x140f2f77d sub_140c3d150
 *   0x140f2f786 strlen (import)
 *   0x140f2f7a8 (indirect)
 *   0x140f2f7cb sub_140396550
 *   0x140f2f7e5 sub_140396550
 *   0x140f2f7fa sub_140324820
 *   0x140f2f810 sub_140324820
 *   0x140f2f81d sub_1402d3400
 *   0x140f2f82f sub_140324820
 *   0x140f2f845 sub_140324820
 *   0x140f2f85b sub_140324820
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141eef020 u"FStatsWebSocket received handshake that is not an upgrade re..."
 *   0x141eef0a8 u"Sec-WebSocket-Key"
 *   0x141eef0d0 u"FStatsWebSocket received handshake without Sec-WebSocket-Key..."
 *   0x141eef160 u"FStatsWebSocket failed to send handshake response"
 *   0x141eef1d0 u"FStatsWebSocket handshake complete"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141eeefa0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140f2f580(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eeefa0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_32, f0x24_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140f2f580 sub_140f2f580 (768 bytes)
// likely: the result (heuristic)
int32_t sub_140f2f580(struct class_141eeefa0 *this)
{
    uint32_t v1, v5, v15, v21;
    int32_t v2, v4, v7, v10;
    uint64_t v3, v6, v8, v9, v11, v12, v13, v16, v17, v18, v19, v20;
    void *v14;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x20_32;
    if (v1 != 0) {
        v2 = v1 + 1;
        if (v2 > (int32_t)this->f0x24_32) {
            this->f0x24_32 = v2;
            v3 = this->f0x18_64;
            if (v3 != 0 || v2 >= 1) {
                this->f0x18_64 = sub_140324c10(v3, (uint32_t)v2, 8) /* likely */;
            }
        }
        *(uint8_t *)((int32_t)this->f0x20_32 + this->f0x18_64) = 0;
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        local_20 = 0;
        v4 = (uint32_t)sub_140e2d180(&local_58, (void *)this + 24);
        if (v4 > 0) {
            v5 = this->f0x20_32;
            if (v5 != (uint32_t)v4) {
                v6 = this->f0x18_64;
                memmove(v6, v6 + v4, (int64_t)(int32_t)(v5 - v4)) /* likely */;
            }
            this->f0x20_32 = this->f0x20_32 - v4;
            v7 = (uint32_t)sub_1402d7bd0(this->f0x20_32, this->f0x24_32, 1);
            if ((uint32_t)v7 != this->f0x24_32) {
                this->f0x24_32 = v7;
                v8 = this->f0x18_64;
                if (v8 != 0 || v7 >= 1) {
                    this->f0x18_64 = sub_140324c10(v8, (uint32_t)v7, 8) /* likely */;
                }
            }
            if ((uint32_t)sub_140c295b0(&local_58) != 0) {
                local_88 = 0;
                *(uint32_u *)local_80 = 18;
                *(uint32_u *)&local_80[4] = 18;
                v9 = sub_140324c10(0, 36, 8) /* likely */;
                local_88 = v9;
                v10 = *(uint32_u *)local_80;
                if (v10 != 0) {
                    memcpy(v9, u"Sec-WebSocket-Key", (int64_t)v10 << 1) /* likely */;
                }
                v11 = sub_140c1d040(&local_58, &local_88);
                *(uint64_u *)local_80 = 0;
                v12 = local_88;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                    local_88 = 0;
                }
                if (v11 != 0) {
                    local_68 = 0;
                    local_60 = 0;
                    sub_140c12f10(v11 + 16, &local_68);
                    local_78 = 0;
                    *(uint32_u *)local_70 = 1024;
                    *(uint32_u *)&local_70[4] = 1024;
                    local_78 = sub_140324c10(0, 1024, 8) /* likely */;
                    sub_140c3d150(&local_68, &local_78);
                    v13 = strlen(local_78) /* likely */;
                    shadow_0 = 0;
                    v14 = (void *)this->f0x8_64;
                    if ((uint32_t)VCALL(v14, 13)(v14, local_78, (uint32_t)v13, &shadow_0) /* likely */ == 0 || (uint32_t)v13 != shadow_0) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"FStatsWebSocket failed to send handshake response") /* likely */;
                        v15 = 0;
                    } else {
                        this->f0x10_32 = 1;
                        sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"FStatsWebSocket handshake complete") /* likely */;
                        v15 = 1;
                    }
                    *(uint64_u *)local_70 = 0;
                    v16 = local_78;
                    if (v16 != 0) {
                        sub_140324820(v16) /* likely */;
                        local_78 = 0;
                    }
                    local_60 = 0;
                    v17 = local_68;
                    if (v17 != 0) {
                        sub_140324820(v17) /* likely */;
                        local_68 = 0;
                    }
                } else {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"FStatsWebSocket received handshake without Sec-WebSocket-Key header") /* likely */;
                    v15 = 0;
                }
            } else {
                sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"FStatsWebSocket received handshake that is not an upgrade request") /* likely */;
                v15 = 0;
            }
        } else {
            v15 = 1;
        }
        sub_1402d3400(&local_28);
        local_30 = 0;
        v18 = local_38;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
            local_38 = 0;
        }
        local_40 = 0;
        v19 = local_48;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
            local_48 = 0;
        }
        local_50 = 0;
        v20 = local_58;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
        }
        v21 = v15;
    } else {
        v21 = 1;
    }
    return v21;
}
