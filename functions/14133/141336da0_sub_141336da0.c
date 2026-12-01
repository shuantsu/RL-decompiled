/* sub_141336da0 @ 0x141336da0
 * source (likely, from 1 reporter call): providers\implementations\encode_decode\encode_key2text.c:417
 * 769 bytes, 34 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141336dab __chkstk
 *   0x141336dc4 sub_14126f2d0
 *   0x141336de6 sub_14126f3c0
 *   0x141336dee sub_1411f30b0
 *   0x141336df8 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x141336e16 sub_1405eced0
 *   0x141336e26 sub_1405e2a20
 *   0x141336e33 sub_1402790a0
 *   0x141336e3f sub_1411f2340
 *   0x141336e51 sub_1412082d0
 *   0x141336e75 sub_14126f0e0
 *   0x141336e80 sub_14126f0e0
 *   0x141336e90 sub_14126f0e0
 *   0x141336eb7 sub_141224b30
 *   0x141336ec7 sub_1411f30b0
 *   0x141336ed6 sub_141224a90
 *   0x141336ee5 sub_1411f2340
 *   0x141336ef7 sub_1412082d0
 *   0x141336f14 sub_141337720
 *   0x141336f33 sub_141337720
 *   0x141336f4d sub_141337720
 *   0x141336f65 sub_1411f1490
 *   0x141336f6f sub_14028ee20
 *   0x141336fbf sub_141272dd0
 *   0x141336fe1 sub_1413379b0
 *   0x141337000 sub_1411e1820
 *   0x141337018 sub_141337720
 *   0x141337038 sub_141337720
 *   0x141337058 sub_1413379b0
 *   0x14133707f sub_14126efa0
 *   0x141337087 sub_14126f020
 * structure: 23 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fbaa60 "Generator (compressed):"
 *   0x141fbaa78 "Generator (uncompressed):"
 *   0x141fbaa98 "Generator (hybrid):"
 *   0x141fbaae8 "Field Type: %s\n"
 *   0x141fbaaf8 "Basis Type: %s\n"
 *   0x141fbab08 "Polynomial:"
 *   0x141fbab14 "Prime:"
 *   0x141fbab1c "A:   "
 *   0x141fbab24 "B:   "
 *   0x141fbab30 "Order: "
 *   0x141fbab38 "Cofactor: "
 *   0x141fbab44 "Seed:"
 *   0x141ffa3d0 "providers\\implementations\\encode_decode\\encode_key2text.c"
 * interface:
 *   signature: i64@rax sub_141336da0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_141272ed0_1; /* likely: accessed elsewhere (types.h) */

// 0x141336da0 sub_141336da0 (769 bytes)
// likely: the result (heuristic)
uint64_t sub_141336da0(struct s_1411e3820_0 *a1, struct s_1402790a0_0 *a2, uint64_t a3)
{
    struct s_14126efa0_0 *v1;
    uint64_t v2, v3, v9, v10, v11, v14, v15, v16;
    uint32_t v4, v12;
    void *v5;
    bool v6;
    struct s_1404e7ad0_0 *v7;
    struct s_1404e7ad0_0 *v8;
    struct s_141272ed0_1 *v13;
    struct s_1404e7ad0_0 *v17;
    uint64_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    local_48 = 0;
    v1 = (struct s_14126efa0_0 *)sub_14126f2d0(a3);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_14126f3c0(v1);
    v2 = sub_1411f30b0(a2);
    v3 = AK__WriteBytesMem__Bytes(a2);
    local_40 = v3;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)sub_1405eced0(a2);
        v6 = v5 == NULL;
        if (!v6) {
            local_48 = sub_1405e2a20(a2);
        }
        local_38 = sub_1402790a0(a2);
        if ((int32_t)sub_1412082d0(a1, "Field Type: %s\n", sub_1411f2340((uint32_t)v2)) /* likely */ < 1) {
            v4 = 0;
        } else {
            v7 = (struct s_1404e7ad0_0 *)sub_14126f0e0(v1);
            shadow_3 = sub_14126f0e0(v1);
            v8 = (struct s_1404e7ad0_0 *)sub_14126f0e0(v1);
            if (v8 == NULL) {
                v4 = 0;
            } else {
                v9 = shadow_3;
                local_58 = (uint64_t)v1;
                if ((uint32_t)sub_141224b30(a2, v7, v9, v8) /* likely */ == 0) {
                    v4 = 0;
                } else {
                    if ((uint32_t)sub_1411f30b0(a2) != 407) {
                        v10 = (uint64_t)"Prime:";
                    } else {
                        v11 = sub_141224a90(a2);
                        if ((uint32_t)v11 == 0) {
                            v4 = 0;
                            goto L_b30;
                        }
                        if ((int32_t)sub_1412082d0(a1, "Basis Type: %s\n", sub_1411f2340((uint32_t)v11)) /* likely */ < 1) {
                            v4 = 0;
                            goto L_b30;
                        }
                        v10 = (uint64_t)"Polynomial:";
                    }
                    if ((uint32_t)sub_141337720(a1, v10, v7) == 0) {
                        v4 = 0;
                    } else if ((uint32_t)sub_141337720(a1, "A:   ", shadow_3) == 0) {
                        v4 = 0;
                    } else if ((uint32_t)sub_141337720(a1, "B:   ", v8) == 0) {
                        v4 = 0;
                    } else {
                        shadow_3 = 0;
                        v12 = (uint32_t)sub_1411f1490(a2);
                        v13 = (struct s_141272ed0_1 *)sub_14028ee20(a2);
                        if (v13 == NULL) {
                            v4 = 0;
                        } else {
                            if (v12 == 2) {
                                v14 = (uint64_t)"Generator (compressed):";
                            } else if (v12 == 4) {
                                v14 = (uint64_t)"Generator (uncompressed):";
                            } else {
                                if (v12 != 6) {
                                    v4 = 0;
                                    goto L_b30;
                                }
                                v14 = (uint64_t)"Generator (hybrid):";
                            }
                            v15 = sub_141272dd0(a2, v13, v12, &shadow_3, v1);
                            if (v15 == 0) {
                                v4 = 0;
                            } else {
                                v16 = sub_1413379b0(a1, v14, shadow_3, v15);
                                sub_1411e1820(shadow_3, v15, "providers\\implementations\\encode_decode\\encode_key2text.c", 417) /* likely */;
                                if ((uint32_t)v16 == 0) {
                                    v4 = 0;
                                } else if ((uint32_t)sub_141337720(a1, "Order: ", local_40) == 0) {
                                    v4 = 0;
                                } else {
                                    v17 = (struct s_1404e7ad0_0 *)local_38;
                                    if (v17 != NULL) {
                                        if ((uint32_t)sub_141337720(a1, "Cofactor: ", v17) == 0) {
                                            v4 = 0;
                                            goto L_b30;
                                        }
                                    }
                                    if (v6) {
                                        v4 = 1;
                                    } else if ((uint32_t)sub_1413379b0(a1, "Seed:", v5, local_48) == 0) {
                                        v4 = 0;
                                    } else {
                                        v4 = 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b30:;
        }
    }
    sub_14126efa0(v1);
    sub_14126f020(v1);
    return v4;
}
