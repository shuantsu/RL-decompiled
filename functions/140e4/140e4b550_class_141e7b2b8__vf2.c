/* class_141e7b2b8::vf2 @ 0x140e4b550
 * name: class_141e7b2b8::vf2 (vtable); C name class_141e7b2b8__vf2
 * 904 bytes, 43 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4b5bf sub_140396550
 *   0x140e4b630 sub_14039d920
 *   0x140e4b641 sub_14039d920
 *   0x140e4b671 sub_14039d920
 *   0x140e4b6d1 sub_140396550
 *   0x140e4b6fb (indirect)
 *   0x140e4b70e (indirect)
 *   0x140e4b715 ordinal_9 (import)
 *   0x140e4b7a5 TryEnterCriticalSection (import)
 *   0x140e4b7b6 EnterCriticalSection (import)
 *   0x140e4b7de sub_1402d7bd0
 *   0x140e4b805 sub_140324c10
 *   0x140e4b834 LeaveCriticalSection (import)
 *   0x140e4b866 memmove (import)
 *   0x140e4b888 sub_1402d7bd0
 *   0x140e4b8a4 sub_140e558a0
 *   0x140e4b8b1 __security_check_cookie
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e7b420 u"%s PacketReceived: Data.Num() (%d) != sizeof(DOUBLE) (%d)"
 *   0x141e7b4a0 u"%s PacketReceived: Invalid SendTime. SendTime=%f appCurrentT..."
 *   0x141e7b530 u"%s PacketReceived SendTime=%f Ping=%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141e7b2b8 (slot 2, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 2 of 0x141e7b2b8 vtable_141e7b2b8 [code]
 * interface:
 *   signature: void class_141e7b2b8__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e5e920::vf0 at 0x140e69b31, through class_141e5e920::vf2 (vf2_DumpTempAllocsToFile)
 */
struct s_140e4b550_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4b550_1) == 8, "");

struct class_141e7b2b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x118_64, f0x120_32, f0x124_32, f0x198_64, f0x1a0_32 */

struct s_140e4b550_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4b550_2) == 16, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140e4b550_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4b550_32) == 112, "");

// 0x140e4b550 class_141e7b2b8__vf2 (904 bytes)
// likely: that there is no result (heuristic)
void class_141e7b2b8__vf2(struct class_141e7b2b8 *this, struct s_140e4b550_1 *a2, struct s_140e4b550_2 *a3)
{
    uint32_t v1, v30;
    uint64_t v2, v3, v8, v10, v15, v16, v17, v19, v24, v25, v26, v28, v29, v31, v33, v34;
    uint128_t v4, v32;
    double v5, v6, v18;
    float v7;
    struct s_140e4b550_32 *v9;
    void *v11, *v12, *v14, *v20;
    uint16_t v13;
    int32_t v21, v22, v23, v27;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint16_t local_70;
    uint16_t local_6e;
    uint32_t local_6c;

    v1 = a3->f0x8_32;
    if (v1 == 8) {
        v2 = *(uint128_u *)a3;
        if ((int32_t)a3->f0x8_64 >= 8) {
            v3 = (((((((((*(uint8_t *)(v2 + 1) | ((uint64_t)*(uint8_t *)v2 << 8)) << 8) | *(uint8_t *)(v2 + 2)) << 8) | *(uint8_t *)(v2 + 3)) << 8) | *(uint8_t *)(v2 + 4)) << 8) | *(uint8_t *)(v2 + 5)) << 8;
            local_78 = ((v3 | *(uint8_t *)(v2 + 6)) << 8) | *(uint8_t *)(v2 + 7);
        }
        v4 = sub_14039d920();
        v5 = as_f64(local_78);
        if (!(v5 > as_f64((uint64_t)v4))) {
            v6 = as_f64((uint64_t)sub_14039d920()) - v5;
            v7 = (float)(v6 * 1000.0);
            if (this->f0x10_32 == 0) {
                v8 = (uint64_t)&g_141a682c0;
            } else {
                v8 = this->f0x8_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"%s PacketReceived SendTime=%f Ping=%d", v8, v5, (int32_t)f32_to_i32_nearest(v7 + v7 + 0.5f) >> 1) /* likely */;
            v9 = (struct s_140e4b550_32 *)this->f0x198_64;
            v10 = (int64_t)(int32_t)this->f0x1a0_32 * 112 + (uint64_t)v9;
            if ((uint64_t)v9 == v10) {
                return;
            }
            do {
                v11 = (void *)v9->f0x10_64;
                if ((uint32_t)VCALL(v11, 1)(v11) /* likely */ == 0) goto continue_b21;
                v12 = (void *)v9->f0x10_64;
                VCALL(v12, 3)(v12, &local_70) /* likely */;
                v13 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(v9->f0x8_16) /* likely */;
                local_6e = v13;
                if (local_6c != a2->f0x4_32 || v13 != a2->f0x2_16) goto continue_b21;
                if (local_70 != a2->f0x0_16) goto continue_b21;
                v14 = (void *)v9 + 32;
                v15 = 0;
                for (;;) {
                    if ((int32_t)v15 < 0) {
                        return;
                    }
                    if ((int32_t)v15 >= (int32_t)v9->f0x68_32) {
                        return;
                    }
                    v16 = v9->f0x60_64;
                    v17 = (int64_t)(int32_t)v15 << 3;
                    v18 = *(double_u *)(((v16 == 0 ? (uint64_t)v14 : 0) | v16) + v17);
                    if (f64_unordered(v18, v5) || f64_lessgreater(v18, v5)) goto continue_140e4b784;
                    v19 = v9->f0x0_64;
                    local_78 = (uint64_t)this + 296;
                    v20 = (void *)this + 304;
                    if ((uint32_t)TryEnterCriticalSection(v20) /* likely */ == 0) {
                        EnterCriticalSection(v20) /* likely */;
                    }
                    v21 = this->f0x120_32;
                    v22 = v21 + 1;
                    this->f0x120_32 = v22;
                    v23 = this->f0x124_32;
                    if (v22 > v23) {
                        v24 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 12);
                        this->f0x124_32 = v24;
                        v25 = this->f0x118_64;
                        if (v25 != 0 || (int32_t)v24 >= 1) {
                            this->f0x118_64 = sub_140324c10(v25, (uint32_t)(v24 * 3) << 2, 8) /* likely */;
                        }
                    }
                    v26 = this->f0x118_64 + (int64_t)v21 * 12;
                    *(uint64_u *)v26 = v19;
                    *(float_u *)(v26 + 8) = (float)v6;
                    LeaveCriticalSection(v20, (int64_t)v21 * 3) /* likely */;
                    v27 = ~(uint32_t)v15 + v9->f0x68_32;
                    if (v27 != 0) {
                        v28 = v9->f0x60_64;
                        v29 = (v28 == 0 ? (uint64_t)v14 : 0) | v28;
                        memmove(v29 + v17, v29 + ((int64_t)(int32_t)(v15 + 1) << 3), (int64_t)v27 << 3) /* likely */;
                    }
                    v30 = v9->f0x68_32 - 1;
                    v9->f0x68_32 = v30;
                    if (v30 > 8) {
                        v31 = sub_1402d7bd0(v30, v9->f0x6c_32, 8);
                    } else {
                        v31 = 8;
                    }
                    if ((uint32_t)v31 == v9->f0x6c_32) {
                        return;
                    }
                    v9->f0x6c_32 = v31;
                    sub_140e558a0(v14, v9->f0x68_32, (uint32_t)v31, 8);
                    return;
                continue_140e4b784:
                    v15 = (uint32_t)v15 + 1;
                }
            continue_b21:
                v9 = (void *)v9 + 112;
            } while ((uint64_t)v9 != v10);
            return;
        }
        v32 = sub_14039d920();
        if (this->f0x10_32 == 0) {
            v33 = (uint64_t)&g_141a682c0;
        } else {
            v33 = this->f0x8_64;
        }
        local_80 = v32;
        *(double_u *)local_88 = v5;
        v34 = (uint64_t)u"%s PacketReceived: Invalid SendTime. SendTime=%f appCurrentTime()=%f";
    } else {
        if (this->f0x10_32 == 0) {
            v33 = (uint64_t)&g_141a682c0;
        } else {
            v33 = this->f0x8_64;
        }
        local_80 = 8;
        *(uint32_u *)local_88 = v1;
        v34 = (uint64_t)u"%s PacketReceived: Data.Num() (%d) != sizeof(DOUBLE) (%d)";
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 213, v34, v33) /* likely */;
    return;
}
