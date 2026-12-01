/* class_14201d6d8::vf3_off32 @ 0x141529020
 * name: class_14201d6d8::vf3_off32 (vtable); C name class_14201d6d8__vf3_off32
 * 814 bytes, 37 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415290ac sub_1414fd480
 *   0x1415290b7 sub_141532de0
 *   0x1415290fc sub_1414fd480
 *   0x141529107 sub_141532de0
 *   0x14152914c sub_1414fd480
 *   0x141529157 sub_141532de0
 *   0x14152919c sub_1414fd480
 *   0x1415291a7 sub_141532de0
 *   0x1415291ec sub_1414fd480
 *   0x1415291f7 sub_141533150
 *   0x14152920f sub_1414f3690
 *   0x14152922b strcmp (import)
 *   0x14152924d sub_1414fd480
 *   0x141529258 sub_141533150
 *   0x141529270 sub_1414f3690
 *   0x1415292bc sub_1414fd480
 *   0x1415292c7 sub_141533150
 *   0x1415292db sub_1414f3690
 *   0x141529309 sub_14152c090
 *   0x141529323 sub_141528a50
 * structure: 17 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420152a4 "left"
 *   0x1420152ac "right"
 *   0x14202177c "top"
 *   0x142021780 "bottom"
 *   0x1420229d8 "topLeft"
 *   0x1420229e0 "bottomRight"
 *   0x1420229ec "size"
 * class: class_14201d6d8 (slot 3 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 3 of 0x14201d720 vtable_14201d720 [code]
 * interface:
 *   signature: i8@rax class_14201d6d8__vf3_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14152ac60 at 0x14152acb2, through class_14201a6b0::vf3 (vf3__purecall)
 */
struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414f3690_0; /* likely: accessed elsewhere (types.h) */

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414f3690_1; /* likely: accessed elsewhere (types.h) */

// 0x141529020 class_14201d6d8__vf3_off32 (814 bytes)
// likely: the result (heuristic)
int8_t class_14201d6d8__vf3_off32(struct class_14201a6b0 *this, struct s_1414f3690_0 *a2, void *a3, struct s_1414d64f0_1 *a4, uint64_t a5)
{
    uint64_t rax; // = rax at entry
    void *v1, *v2;
    uint64_t v3, v4, v6, v7, v8, v10, v13, v14;
    uint128_t v5, v9, v17, v18;
    struct s_1414f3690_1 *v11;
    struct s_1414f3690_1 *v12;
    struct s_1414f3690_1 *v15;
    double v16;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (void *)a5;
    if ((*(uint8_t *)v1 & 4) == 0) {
        v2 = *(ptr_u *)*(uint64_u *)a3;
        v3 = 0;
        for (;;) {
            if (*(uint8_t *)(v2 + v3) == *(uint8_t *)("left" + v3)) goto continue_141529091;
            v4 = 0;
            for (;;) {
                if (*(uint8_t *)(v2 + v4) != *(uint8_t *)("top" + v4)) break;
                if (v4 == 3) {
                    *(uint128_u *)local_48 = 0;
                    *(uint128_u *)local_38 = 0;
                    sub_1414fd480((void *)this - 32, a2, local_48);
                    sub_141532de0(a4, a2, /*out xmm0*/ &v5);
                    *(uint64_u *)&local_48[8] = v5;
                    sub_14152c090((void *)this - 32, a2, local_48, /*out rax*/ &v6);
                    return (v6 & 0xffffffffffffff00) | 1;
                }
                v4 = v4 + 1;
            }
            v7 = 0;
            for (;;) {
                if (*(uint8_t *)(v2 + v7) == *(uint8_t *)("right" + v7)) goto continue_141529131;
                v8 = 0;
                for (;;) {
                    if (*(uint8_t *)(v2 + v8) != *(uint8_t *)("bottom" + v8)) break;
                    if (v8 == 6) {
                        *(uint128_u *)local_48 = 0;
                        *(uint128_u *)local_38 = 0;
                        sub_1414fd480((void *)this - 32, a2, local_48);
                        sub_141532de0(a4, a2, /*out xmm0*/ &v9);
                        *(uint64_u *)&local_38[8] = v9;
                        sub_14152c090((void *)this - 32, a2, local_48, /*out rax*/ &v6);
                        return (v6 & 0xffffffffffffff00) | 1;
                    }
                    v8 = v8 + 1;
                }
                v10 = 0;
                for (;;) {
                    if (*(uint8_t *)(v2 + v10) != *(uint8_t *)("topLeft" + v10)) break;
                    if (v10 == 7) {
                        *(uint128_u *)local_48 = 0;
                        *(uint128_u *)local_38 = 0;
                        sub_1414fd480((void *)this - 32, a2, local_48);
                        v11 = (struct s_1414f3690_1 *)sub_141533150(a4, a2);
                        if (v11 == NULL) {
                            sub_14152c090((void *)this - 32, a2, local_48, /*out rax*/ &v6);
                            return (v6 & 0xffffffffffffff00) | 1;
                        }
                        sub_1414f3690(a2, v11, local_58);
                        *(uint128_u *)local_48 = *(uint128_u *)local_58;
                        sub_14152c090((void *)this - 32, a2, local_48, /*out rax*/ &v6);
                        return (v6 & 0xffffffffffffff00) | 1;
                    }
                    v10 = v10 + 1;
                }
                if ((uint32_t)strcmp(v2, "bottomRight") /* likely */ == 0) {
                    *(uint128_u *)local_48 = 0;
                    *(uint128_u *)local_38 = 0;
                    sub_1414fd480((void *)this - 32, a2, local_48);
                    v12 = (struct s_1414f3690_1 *)sub_141533150(a4, a2);
                    if (v12 == NULL) {
                        sub_14152c090((void *)this - 32, a2, local_48, /*out rax*/ &v6);
                        return (v6 & 0xffffffffffffff00) | 1;
                    }
                    sub_1414f3690(a2, v12, local_58);
                    *(uint128_u *)local_38 = *(uint128_u *)local_58;
                    sub_14152c090((void *)this - 32, a2, local_48, /*out rax*/ &v6);
                    return (v6 & 0xffffffffffffff00) | 1;
                }
                v13 = 0;
                do {
                    if (*(uint8_t *)(v2 + v13) != *(uint8_t *)("size" + v13)) {
                        v14 = sub_141528a50(this, a2, a3, a4, v1);
                        return v14;
                    }
                    v13 = v13 + 1;
                } while (v13 != 5);
                *(uint128_u *)local_48 = 0;
                *(uint128_u *)local_38 = 0;
                sub_1414fd480((void *)this - 32, a2, local_48);
                v15 = (struct s_1414f3690_1 *)sub_141533150(a4, a2);
                if (v15 == NULL) {
                    sub_14152c090((void *)this - 32, a2, local_48, /*out rax*/ &v6);
                    return (v6 & 0xffffffffffffff00) | 1;
                }
                sub_1414f3690(a2, v15, local_58);
                v16 = *(double_u *)local_58 + *(double_u *)local_48;
                *(double_u *)&local_38[8] = *(double_u *)&local_48[8] + *(double_u *)&local_58[8];
                break;
            continue_141529131:
                if (v7 == 5) {
                    *(uint128_u *)local_48 = 0;
                    *(uint128_u *)local_38 = 0;
                    sub_1414fd480((void *)this - 32, a2, local_48);
                    sub_141532de0(a4, a2, /*out xmm0*/ &v17);
                    v16 = as_f64((uint64_t)v17);
                    break;
                }
                v7 = v7 + 1;
            }
            *(double_u *)local_38 = v16;
            sub_14152c090((void *)this - 32, a2, local_48, /*out rax*/ &v6);
            return (v6 & 0xffffffffffffff00) | 1;
        continue_141529091:
            if (v3 == 4) {
                *(uint128_u *)local_48 = 0;
                *(uint128_u *)local_38 = 0;
                sub_1414fd480((void *)this - 32, a2, local_48);
                sub_141532de0(a4, a2, /*out xmm0*/ &v18);
                *(uint64_u *)local_48 = v18;
                sub_14152c090((void *)this - 32, a2, local_48, /*out rax*/ &v6);
                return (v6 & 0xffffffffffffff00) | 1;
            }
            v3 = v3 + 1;
        }
    } else {
        v14 = (rax & 0xffffffffffffff00) | 0;
    }
    return v14;
}
