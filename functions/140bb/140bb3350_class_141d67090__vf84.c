/* class_141d67090::vf84 @ 0x140bb3350
 * name: class_141d67090::vf84 (vtable); C name class_141d67090__vf84
 * 782 bytes, 31 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb33cc (indirect)
 *   0x140bb3430 sub_140324c10
 *   0x140bb3451 memcpy (import)
 *   0x140bb347d sub_140324c10
 *   0x140bb349e memcpy (import)
 *   0x140bb34ad sub_1403c4d50
 *   0x140bb34e6 sub_140396550
 *   0x140bb34f9 sub_140324820
 *   0x140bb350f sub_140324820
 *   0x140bb3515 sub_140f35500
 *   0x140bb3554 sub_140395de0
 *   0x140bb3571 sub_140395de0
 *   0x140bb3589 (indirect)
 *   0x140bb3599 sub_140324820
 *   0x140bb35c6 sub_140395de0
 *   0x140bb35e3 sub_140395de0
 *   0x140bb35f9 sub_140bb59e0
 *   0x140bb360c sub_140324820
 *   0x140bb3622 sub_140324820
 *   0x140bb3636 (indirect)
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141d63290 u"%s Reliable packets blocked for %f seconds (%f). %s"
 *   0x141d632f8 u"Engine"
 *   0x141d63308 u"ConnectionTimeout"
 *   0x141d63330 u"Engine"
 *   0x141d63340 u"ConnectionFailed_Title"
 *   0x141d63370 u"Engine"
 *   0x141d63380 u"ConnectionFailed_Title"
 *   0x141d633b0 u"Engine"
 *   0x141d633c0 u"ConnectionTimeout"
 *   0x141d633e8 u"Timeout"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141d67090 (slot 84, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 84 of 0x141d67090 vtable_141d67090 [code]
 *   slot 84 of 0x141d67630 vtable_141d67630 [code]
 * interface:
 *   signature: void class_141d67090__vf84(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d67090; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x7c_32, f0x98_64 */

struct s_140bb3350_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64; /* struct s_140bb59e0_0 * */
    uint8_t _pad_0x80[64];
    uint64_t f0xc0_64; /* struct s_140bb3350_33 * */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb3350_32) == 204, "");

struct s_140bb3350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[172];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[60];
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb3350_33) == 304, "");

struct s_140bb3350_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb3350_34) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140bb3350_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb3350_35) == 672, "");

struct s_140395780_0; /* likely: accessed elsewhere (types.h) */

struct s_140bb59e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140bb3350 class_141d67090__vf84 (782 bytes)
// likely: that there is no result (heuristic)
void class_141d67090__vf84(struct class_141d67090 *this)
{
    struct s_140bb3350_32 *v1, *v15, *v17;
    struct s_140bb3350_33 *v2, *v5;
    struct s_140bb3350_34 *v3;
    uint64_t v4, v9, v11, v13, v14, v19, v20, v23, v24;
    double v6;
    uint32_t v7, v8;
    int32_t v10, v12;
    struct s_140bb59e0_0 *v16;
    struct s_140395780_0 *v18;
    struct s_140395780_0 *v21;
    struct s_140395780_0 *v22;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;

    if ((int32_t)this->f0x7c_32 < 1) {
        return;
    }
    v1 = (struct s_140bb3350_32 *)this->f0x60_64;
    v2 = (struct s_140bb3350_33 *)v1->f0xc0_64;
    if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v2->f0xe8_32)) - this->f0x98_f64 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v2->f0xec_32)))) {
        return;
    }
    if (v1->f0xc8_32 != 1) {
        v3 = (struct s_140bb3350_34 *)this->vt->vf81(this, &local_48) /* likely */;
        if (v3->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = v3->f0x0_64;
        }
        v5 = *(ptr_u *)(this->f0x60_64 + 192);
        v6 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v5->f0xe8_32)) - this->f0x98_f64;
        v7 = v5->f0xec_32;
        if (v5 != NULL) {
            if (v5->f0x38_32 != -1) {
                sub_1403c4d50((void *)v5 + 72, &local_58);
                v8 = *(uint32_u *)local_50;
            } else {
                local_58 = 0;
                *(uint32_u *)local_50 = 16;
                *(uint32_u *)&local_50[4] = 16;
                v9 = sub_140324c10(0, 32, 8) /* likely */;
                local_58 = v9;
                v10 = *(uint32_u *)local_50;
                if (v10 == 0) {
                    v8 = v10;
                } else {
                    memcpy(v9, u"<uninitialized>", (int64_t)v10 << 1) /* likely */;
                    v8 = *(uint32_u *)local_50;
                }
            }
        } else {
            local_58 = 0;
            *(uint32_u *)local_50 = 5;
            *(uint32_u *)&local_50[4] = 5;
            v11 = sub_140324c10(v5, 10, 8) /* likely */;
            local_58 = v11;
            v12 = *(uint32_u *)local_50;
            if (v12 == 0) {
                v8 = v12;
            } else {
                memcpy(v11, u"None", (int64_t)v12 << 1) /* likely */;
                v8 = *(uint32_u *)local_50;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"%s Reliable packets blocked for %f seconds (%f). %s", v8 != 0 ? local_58 : (uint64_t)&g_141a682c0, (uint64_t)v_fconvert32to64x2((uint64_t)v7), v6, v4) /* likely */;
        *(uint64_u *)local_50 = 0;
        v13 = local_58;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
            local_58 = 0;
        }
        local_40 = 0;
        v14 = local_48;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
        sub_140f35500();
    }
    v15 = (struct s_140bb3350_32 *)this->f0x60_64;
    if (*(uint32_u *)(v15->f0xc0_64 + 300) == 0) {
        v16 = (struct s_140bb59e0_0 *)v15->f0x78_64;
        if (v16 == NULL) {
            v17 = (struct s_140bb3350_32 *)this->f0x60_64;
            VCALL(v17, 93)(v17, u"Timeout") /* likely */;
            return;
        }
        v18 = (struct s_140395780_0 *)sub_140395de0(&local_48, u"ConnectionFailed_Title", u"Engine", 0);
        sub_140bb59e0(v16, 4, sub_140395de0(&local_58, u"ConnectionTimeout", u"Engine", 0), v18, 0);
        *(uint64_u *)local_50 = 0;
        v19 = local_58;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
            local_58 = 0;
        }
        local_40 = 0;
    } else {
        v20 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1424fb810 + 664);
        v21 = (struct s_140395780_0 *)sub_140395de0(&local_48, u"ConnectionTimeout", u"Engine", 0);
        v22 = (struct s_140395780_0 *)sub_140395de0(&local_58, u"ConnectionFailed_Title", u"Engine", 0);
        ((fn_t)v20)(*(uint64_u *)&g_1424fb810, 5, v22, v21) /* likely */;
        *(uint64_u *)local_50 = 0;
        v23 = local_58;
        if (v23 != 0) {
            sub_140324820(v23) /* likely */;
            local_58 = 0;
        }
        local_40 = 0;
    }
    v24 = local_48;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    v17 = (struct s_140bb3350_32 *)this->f0x60_64;
    VCALL(v17, 93)(v17, u"Timeout") /* likely */;
    return;
}
