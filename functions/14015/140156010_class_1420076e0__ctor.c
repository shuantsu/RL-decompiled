/* class_1420076e0::class_1420076e0 @ 0x140156010
 * name: class_1420076e0::class_1420076e0 (vtable); C name class_1420076e0__ctor
 * 780 bytes, 30 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140156320, unwind sub_1401563e0, unwind sub_1401564a0, unwind sub_140156560, unwind sub_140156620
 * calls:
 *   0x14015603d sub_1400857c0
 *   0x14015605a (indirect)
 *   0x140156076 sub_140092130
 *   0x1401560a1 sub_140092130
 *   0x1401560c6 memset (import)
 *   0x1401560cb _errno (import)
 *   0x1401560d7 _invalid_parameter_noinfo (import)
 *   0x1401560f3 memset (import)
 *   0x140156103 memcpy (import)
 *   0x140156120 sub_140092130
 *   0x140156168 sub_140092130
 *   0x14015618a memset (import)
 *   0x14015618f _errno (import)
 *   0x14015619b _invalid_parameter_noinfo (import)
 *   0x1401561f3 memset (import)
 *   0x140156202 memset (import)
 *   0x14015620e _time64 (import)
 *   0x140156231 sub_140090220
 *   0x140156247 (indirect)
 *   0x14015624a clock (import)
 *   0x14015626c sub_140090220
 *   0x140156282 (indirect)
 *   0x140156292 sub_1400857c0
 *   0x1401562da class_1420076e0::vf10
 *   0x1401562ff memset (import)
 *   0x140156312 memcpy (import)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420076e0 g_1420076e0 stored
 *   0x14251bc60 g_14251bc60 arg
 * constructor candidate of class_1420076e0 [likely: installs]
 * interface:
 *   signature: i64@rax class_1420076e0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420076e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x20_64, f0x28_64, f0x30_64, f0x40_64, f0x48_64, f0x50_64, f0x60_64, f0x68_64, f0x70_64, f0x80_64, f0x88_64, f0x90_64 */

// 0x140156010 class_1420076e0__ctor (780 bytes)
// likely: the result (heuristic)
struct class_1420076e0 *class_1420076e0__ctor(struct class_1420076e0 *this, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v6, v7, v9, v12, v17, v18, v23, v26, v27, v28;
    struct class_1420076e0 *v2;
    uint32_t v5, v11, v16, v20, v21, v24;
    struct class_1420076e0 *v8;
    struct class_1420076e0 *v10;
    void *v13, *v14, *v15, *v22, *v25;
    struct class_1420076e0 *v19;
    uint8_t local_98[16];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    sub_1400857c0(this, 1);
    this->vt = (void *)&g_1420076e0;
    local_40 = (uint64_t)this;
    this->f0x8_64 = (uint64_t)a2;
    v1 = VCALL(a2, 5)(a2) /* likely */;
    v2 = (struct class_1420076e0 *)local_40;
    v2->f0x10_32 = v1;
    v3 = (uint32_t)v1;
    v2->f0x20_64 = 0xffffffffffffffff;
    v2->f0x28_64 = v3;
    if ((uint32_t)v1 == 0) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = sub_140092130(v3) /* likely */;
        v2 = (struct class_1420076e0 *)local_40;
        v5 = v2->f0x10_32;
    }
    v2->f0x30_64 = v4;
    v6 = v5;
    v2->f0x40_64 = 0xffffffffffffffff;
    v2->f0x48_64 = v6;
    if (v5 == 0) {
        v2->f0x50_64 = 0;
    } else {
        v7 = sub_140092130(v6) /* likely */;
        v8 = (struct class_1420076e0 *)local_40;
        v8->f0x50_64 = v7;
        v9 = v8->f0x48_64;
        if (a3 == 0 || v7 == 0) {
            if (v9 != 0) {
                memset(v7, 0, v9) /* likely */;
            }
        } else if (v9 >= v6) {
            memcpy(v7, a3, v6) /* likely */;
        } else {
            memset(v7, 0, v9) /* likely */;
            *(uint32_u *)_errno() /* likely */ = 34;
            _invalid_parameter_noinfo() /* likely */;
        }
    }
    v10 = (struct class_1420076e0 *)local_40;
    v11 = v10->f0x10_32;
    v10->f0x60_64 = 0xffffffffffffffff;
    v10->f0x68_64 = v11;
    if (v11 == 0) {
        v12 = 0;
    } else {
        v12 = sub_140092130(v11) /* likely */;
        v10 = (struct class_1420076e0 *)local_40;
    }
    v10->f0x70_64 = v12;
    if (a4 == 0) {
        v10->f0x80_64 = 0xffffffffffffffff;
        v10->f0x88_64 = 0;
        v13 = (void *)v10 + 144;
        v14 = (void *)v10 + 136;
        v15 = (void *)v10 + 128;
        *(uint64_u *)v13 = 0;
    } else {
        v16 = v10->f0x10_32;
        v10->f0x80_64 = 0xffffffffffffffff;
        v10->f0x88_64 = v16;
        if (v16 == 0) {
            v13 = (void *)v10 + 144;
            v14 = (void *)v10 + 136;
            v15 = (void *)v10 + 128;
            *(uint64_u *)v13 = 0;
        } else {
            v17 = sub_140092130(v16) /* likely */;
            v10->f0x90_64 = v17;
            v18 = v10->f0x88_64;
            if (v17 == 0) {
                if (v18 == 0) {
                    v13 = (void *)v10 + 144;
                    v14 = (void *)v10 + 136;
                    v15 = (void *)v10 + 128;
                } else {
                    memset(0, 0, v18) /* likely */;
                    v13 = (void *)v10 + 144;
                    v14 = (void *)v10 + 136;
                    v15 = (void *)v10 + 128;
                }
            } else if (v18 >= v16) {
                memcpy(v17, a4, v16) /* likely */;
                v13 = (void *)v10 + 144;
                v14 = (void *)v10 + 136;
                v15 = (void *)v10 + 128;
            } else {
                memset(v17, 0, v18) /* likely */;
                *(uint32_u *)_errno() /* likely */ = 34;
                _invalid_parameter_noinfo() /* likely */;
                v13 = (void *)v10 + 144;
                v14 = (void *)v10 + 136;
                v15 = (void *)v10 + 128;
            }
        }
    }
    local_50 = (uint64_t)v13;
    local_58 = (uint64_t)v14;
    local_60 = (uint64_t)v15;
    v19 = (struct class_1420076e0 *)local_40;
    v20 = v19->f0x10_32;
    if (v20 >= 9) {
        memset(v19->f0x30_64, 0, v20) /* likely */;
        memset(v19->f0x70_64, 0, v19->f0x10_32) /* likely */;
    }
    if (a4 == 0) {
        *(uint64_u *)local_98 = _time64(0) /* likely */;
        v21 = v19->f0x10_32;
        sub_140090220(v19->f0x30_64, local_98, v21 < 8 ? (uint64_t)v21 : 8);
        v22 = (void *)v19->f0x8_64;
        v23 = v19->f0x30_64;
        VCALL(v22, 4)(v22, v23, 0) /* likely */;
        local_44 = (uint32_t)clock() /* likely */;
        v24 = v19->f0x10_32;
        sub_140090220(v19->f0x30_64, &local_44, v24 < 4 ? (uint64_t)v24 : 4);
        v25 = (void *)v19->f0x8_64;
        v26 = v19->f0x30_64;
        VCALL(v25, 4)(v25, v26, 0) /* likely */;
    }
    v27 = v19->f0x10_32;
    v28 = v19->f0x70_64;
    sub_1400857c0(local_98, 0);
    *(uint64_u *)local_98 = 0x141ffef10;
    *(uint64_u *)&local_98[8] = 0x141ffee60;
    local_80 = v28;
    local_78 = v27;
    local_70 = 0;
    class_1420076e0__vf10(v19, local_98, &g_14251bc60, v19->f0x10_32);
    return (struct class_1420076e0 *)v19;
}
