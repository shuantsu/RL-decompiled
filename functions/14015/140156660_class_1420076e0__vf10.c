/* class_1420076e0::vf10 @ 0x140156660
 * name: class_1420076e0::vf10 (vtable); C name class_1420076e0__vf10
 * 541 bytes, 13 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140156880
 * calls:
 *   0x1401566bf (indirect)
 *   0x140156700 clock (import)
 *   0x140156722 sub_140090220
 *   0x140156729 _time64 (import)
 *   0x14015674e sub_140090220
 *   0x140156764 (indirect)
 *   0x140156773 sub_140090220
 *   0x140156789 (indirect)
 *   0x14015679d memcmp (import)
 *   0x1401567c9 (indirect)
 *   0x1401567db memcpy (import)
 *   0x1401567ec sub_140090220
 *   0x140156802 (indirect)
 *   0x14015684d sub_14008fb20
 *   0x14015685e class_141c3bf80::class_141c3bf80 (2)
 *   0x140156879 _CxxThrowException (import)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142007740 "X917RNG: Continuous random number generator test failed."
 * globals:
 *   0x141ffeeb0 g_141ffeeb0 stored
 *   0x1421fc190 g_1421fc190 arg
 * class: class_1420076e0 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x1420076e0 vtable_1420076e0 [code]
 * interface:
 *   signature: void class_1420076e0__vf10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420076e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x30_64, f0x50_64, f0x70_64, f0x88_64, f0x90_64 */

// 0x140156660 class_1420076e0__vf10 (541 bytes)
// likely: that there is no result (heuristic)
void class_1420076e0__vf10(struct class_1420076e0 *this, void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v7, v14;
    uint64_t v3, v5, v9, v13, v15, v16, v18;
    void *v4, *v6, *v8, *v10, *v12, *v17;
    uint8_t v11;
    uint64_t local_b0;
    uint8_t local_70[8];
    uint128_t local_60;
    uint32_t local_4c;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    if (a4 == 0) {
        return;
    }
    for (;;) {
        if (this->f0x88_64 == 0) {
            local_4c = (uint32_t)clock() /* likely */;
            v1 = this->f0x10_32;
            sub_140090220(this->f0x30_64, &local_4c, v1 > 3 ? 4 : (uint64_t)v1);
            *(uint64_u *)local_70 = _time64(0) /* likely */;
            v2 = this->f0x10_32;
            v3 = v2 < 8 ? (uint64_t)v2 : 8;
            sub_140090220(v2 + this->f0x30_64 - v3, local_70, v3);
            v4 = (void *)this->f0x8_64;
            v5 = this->f0x30_64;
            VCALL(v4, 4)(v4, v5, 0) /* likely */;
        } else {
            v6 = (void *)this->f0x8_64;
            VCALL(v6, 4)(v6, this->f0x90_64, 0, this->f0x30_64) /* likely */;
            v7 = this->f0x10_32;
            if ((int32_t)(v7 - 1) >= 0) {
                v8 = (void *)this->f0x90_64;
                v9 = v7 - 2;
                for (;;) {
                    v10 = v8 + (int32_t)(v9 + 1);
                    v11 = *(uint8_t *)v10;
                    *(uint8_t *)v10 = v11 + 1;
                    if ((int32_t)v9 < 0) break;
                    if (v11 != 255) break;
                    v9 = (uint32_t)v9 - 1;
                }
            }
        }
        sub_140090220(this->f0x50_64, this->f0x30_64, this->f0x10_32);
        v12 = (void *)this->f0x8_64;
        v13 = this->f0x50_64;
        VCALL(v12, 4)(v12, v13, 0) /* likely */;
        v14 = this->f0x10_32;
        v15 = this->f0x50_64;
        if ((uint32_t)memcmp(this->f0x70_64, v15, v14) /* likely */ == 0) {
            local_60 = u128(0xf, 0x0);
            *(uint8_t *)local_70 = 0;
            sub_14008fb20(local_70, 56, __noarg, "X917RNG: Continuous random number generator test failed.") /* likely */;
            class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_b0, 6, local_70);
            local_b0 = (uint64_t)&g_141ffeeb0;
            _CxxThrowException(&local_b0, &g_1421fc190) /* likely */;
            __trap("ud");
        }
        v16 = a4 < v14 ? (uint32_t)a4 : v14;
        VCALL(a2, 35)(a2, a3, v15, v16, 0, 1) /* likely */;
        memcpy(this->f0x70_64, this->f0x50_64, this->f0x10_32) /* likely */;
        sub_140090220(this->f0x50_64, this->f0x30_64, this->f0x10_32);
        v17 = (void *)this->f0x8_64;
        v18 = this->f0x50_64;
        VCALL(v17, 4)(v17, v18, 0) /* likely */;
        if (a4 != v16) {
            a4 = a4 - v16;
        } else {
            break;
        }
    }
    return;
}
