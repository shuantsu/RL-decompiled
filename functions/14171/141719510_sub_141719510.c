/* sub_141719510 @ 0x141719510
 * 537 bytes, 31 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141719552 sub_1417117f0
 *   0x14171955c sub_141718920
 *   0x1417195bf sub_1417117f0
 *   0x1417195c9 sub_141718920
 *   0x1417195da sub_141716b50
 *   0x1417195e9 sub_14170d780
 *   0x1417195f3 sub_141718920
 *   0x141719636 sub_1417117f0
 *   0x1417196f9 sub_1417172b0
 *   0x14171970a __security_check_cookie
 *   0x141719723 sub_141711240
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206ce40 "Missing IHDR before bKGD"
 *   0x14206ce60 "Invalid bKGD after IDAT"
 *   0x14206ce78 "Missing PLTE before bKGD"
 *   0x14206ce98 "Duplicate bKGD chunk"
 *   0x14206ceb0 "Incorrect bKGD chunk length"
 *   0x14206ced0 "Incorrect bKGD chunk index value"
 * interface:
 *   signature: void sub_141719510(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141719510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[256];
    uint64_t f0x258_64; /* pointer */
    uint8_t _pad_0x260[15];
    uint8_t f0x26f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141719510_0) == 624, "");

struct s_141719510_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[23];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141719510_1) == 34, "");

// 0x141719510 sub_141719510 (537 bytes)
// likely: that there is no result (heuristic)
void sub_141719510(struct s_141719510_0 *a1, struct s_141719510_1 *a2, uint32_t a3)
{
    uint8_t v1, v2, v6, v7, v8, v11;
    bool v3, v4;
    uint64_t v5, v13;
    uint32_t v9;
    uint16_t v10, v12;
    void *v14;
    uint8_t local_48;
    uint16_t local_46;
    uint8_t local_44[4];
    uint16_t local_40;
    uint8_t local_38;
    uint8_t local_37;
    uint8_t local_36;
    uint8_t local_35;
    uint8_t local_34;
    uint8_t local_33;

    v1 = a1->f0x154_32;
    if ((v1 & 1) == 0) {
        sub_141711240(a1, "Missing IHDR before bKGD") /* likely */;
        __trap("bp");
    }
    if ((v1 & 4) == 0) {
        v2 = a1->f0x26f_8;
        v3 = v2 != 3;
        if (v3 || (v1 & 2) != 0) {
            v4 = a2 == NULL;
            if (v4 || (a2->f0x8_8 & 0x20) == 0) {
                if (v3) {
                    v5 = ((uint64_t)((uint32_t)v2 & 2) | 1) << 1;
                } else {
                    v5 = 1;
                }
                if (a3 == v5) {
                    sub_141716b50(a1);
                    sub_14170d780(a1, &local_38, v5);
                    if ((uint32_t)sub_141718920(a1, 0) != 0) {
                        return;
                    }
                    v6 = a1->f0x26f_8;
                    if (v6 != 3) {
                        v7 = local_38;
                        local_48 = 0;
                        if ((v6 & 2) != 0) {
                            v8 = local_35;
                            local_46 = (uint16_t)((uint32_t)v7 << 8) + local_37;
                            v9 = local_34;
                            *(uint16_u *)local_44 = (uint16_t)((uint32_t)local_36 << 8) + v8;
                            *(uint16_u *)&local_44[2] = (uint16_t)(v9 << 8) + local_33;
                            local_40 = 0;
                        } else {
                            v10 = (uint16_t)((uint32_t)v7 << 8) + local_37;
                            local_40 = v10;
                            *(uint16_u *)&local_44[2] = v10;
                            *(uint16_u *)local_44 = v10;
                            local_46 = v10;
                        }
                    } else {
                        v11 = local_38;
                        local_48 = v11;
                        if (!v4) {
                            v12 = a2->f0x20_16;
                            if (v12 != 0) {
                                if ((uint16_t)v11 >= v12) {
                                    sub_1417117f0(a1, "Incorrect bKGD chunk index value");
                                    return;
                                }
                                v13 = (uint64_t)v11 * 3 + a1->f0x258_64;
                                local_46 = *(uint8_t *)v13;
                                *(uint16_u *)local_44 = *(uint8_t *)(v13 + 1);
                                *(uint16_u *)&local_44[2] = *(uint8_t *)(v13 + 2);
                                local_40 = 0;
                                sub_1417172b0(a1, a2, &local_48);
                                return;
                            }
                        }
                        *(uint32_u *)local_44 = 0;
                        local_46 = 0;
                        local_40 = 0;
                    }
                    sub_1417172b0(a1, a2, &local_48);
                } else {
                    sub_1417117f0(a1, "Incorrect bKGD chunk length");
                    sub_141718920(a1, a3);
                }
                return;
            }
            v14 = (void *)"Duplicate bKGD chunk";
        } else {
            v14 = (void *)"Missing PLTE before bKGD";
        }
    } else {
        v14 = (void *)"Invalid bKGD after IDAT";
    }
    sub_1417117f0(a1, v14);
    sub_141718920(a1, a3);
    return;
}
