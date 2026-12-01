/* sub_140aff1c0 @ 0x140aff1c0
 * 706 bytes, 42 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aff201 (indirect)
 *   0x140aff223 (indirect)
 *   0x140aff268 (indirect)
 *   0x140aff292 sub_140adb250
 *   0x140aff29e sub_140added0
 *   0x140aff2e8 sub_140b25f50
 *   0x140aff2f4 sub_140b2b270
 *   0x140aff33a sub_140b268b0
 *   0x140aff346 sub_140b2b830
 *   0x140aff391 sub_1403ad960
 *   0x140aff3c4 sub_140396550
 *   0x140aff3db sub_140324820
 *   0x140aff44e (indirect)
 *   0x140aff464 (indirect)
 * structure: 26 ifs, 0 switches, 4 loops, 6 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141d40500 u"\t\tMismatched module count at %2d in %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x142508b88 g_142508b88 read|write 8
 *   0x142508eb0 g_142508eb0 read|write 8
 *   0x142508f98 g_142508f98 read|write 8
 * interface:
 *   signature: i32@rax sub_140aff1c0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aff1c0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140aff1c0_33 * */
    uint8_t _pad_0x58[12];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff1c0_3) == 101, "");

struct class_141d42a58; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x78_64 */

struct s_140aff1c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff1c0_32) == 144, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140aff1c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140aff1c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff1c0_33) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140aff1c0 sub_140aff1c0 (706 bytes)
// likely: the result (heuristic)
int32_t sub_140aff1c0(int32_t a1, uint32_t a2, struct class_141d42a58 *a3, struct s_140aff1c0_3 *a4)
{
    uint64_t v1, v8, v18, v20;
    uint32_t v2, v5, v7;
    uint8_t v3, v4;
    int32_t v6, v17, v19;
    struct s_140aff1c0_32 *v9;
    void *v10, *v13, *v15;
    bool v11;
    struct s_140aff1c0_33 *v12, *v14, *v16;
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = a3->f0x40_64;
    if (a4->f0x40_64 == v1) {
        v2 = 0;
    } else {
        VCALL(a4, 49)(a4, 0, v1, 5) /* likely */;
        v2 = 1;
    }
    if (a4->f0x64_8 != 0) {
        if ((uint32_t)VCALL(a4, 99)(a4, (uint32_t)a1) /* likely */ == 0) {
            v3 = a4->f0x64_8 | ((uint32_t)1 << ((uint32_t)a1 & 0x1f));
            a4->f0x64_8 = v3;
            v2 = 1;
        }
    } else {
        v4 = shl8(1, (uint8_t)a1 & 0x1f);
        a4->f0x64_8 = v4;
        v2 = 1;
    }
    if (a1 < 1) {
        v5 = 1;
    } else {
        v6 = a1 - 1;
        if (v6 < 0) {
            v5 = 1;
        } else {
            v7 = v6;
            v8 = ((int64_t)a1 << 3) - 8;
            v5 = 1;
            do {
                if ((uint32_t)VCALL(a4, 99)(a4, v7) /* likely */ == 0) goto continue_b37;
                v9 = *(ptr_u *)(v8 + a3->f0x78_64);
                v10 = *(ptr_u *)&g_142508b88;
                if (v10 == NULL) {
                    *(uint64_u *)&g_142508b88 = sub_140adb250(u"Engine");
                    sub_140added0();
                    v10 = *(ptr_u *)&g_142508b88;
                    if (v10 == NULL) {
                        v11 = v9->f0x88_64 == (uint64_t)a4;
                        goto L_b35;
                    }
                }
                v12 = (struct s_140aff1c0_33 *)a4->f0x50_64;
                while (v12 != NULL) {
                    if (v12 == v10) {
                        v11 = v9->f0x88_64 == (uint64_t)a4;
                        goto L_b35;
                    }
                    v12 = (struct s_140aff1c0_33 *)v12->f0x80_64;
                }
                v13 = *(ptr_u *)&g_142508eb0;
                if (v13 == NULL) {
                    *(uint64_u *)&g_142508eb0 = sub_140b25f50(u"Engine");
                    sub_140b2b270();
                    v13 = *(ptr_u *)&g_142508eb0;
                    if (v13 == NULL) {
                        v11 = v9->f0x68_64 == (uint64_t)a4;
                        goto L_b35;
                    }
                }
                v14 = (struct s_140aff1c0_33 *)a4->f0x50_64;
                while (v14 != NULL) {
                    if (v14 == v13) {
                        v11 = v9->f0x68_64 == (uint64_t)a4;
                        goto L_b35;
                    }
                    v14 = (struct s_140aff1c0_33 *)v14->f0x80_64;
                }
                v15 = *(ptr_u *)&g_142508f98;
                if (v15 == NULL) {
                    *(uint64_u *)&g_142508f98 = sub_140b268b0(u"Engine");
                    sub_140b2b830();
                    v15 = *(ptr_u *)&g_142508f98;
                    if (v15 == NULL) {
                        v11 = v9->f0x80_64 == (uint64_t)a4;
                        goto L_b35;
                    }
                }
                v16 = (struct s_140aff1c0_33 *)a4->f0x50_64;
                while (v16 != NULL) {
                    if (v16 == v15) {
                        v11 = v9->f0x80_64 == (uint64_t)a4;
                        goto L_b35;
                    }
                    v16 = (struct s_140aff1c0_33 *)v16->f0x80_64;
                }
                v17 = shadow_1;
                if (v17 >= (int32_t)v9->f0x78_32) {
                    sub_1403ad960(a3, &local_48, 0);
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 760, u"\t\tMismatched module count at %2d in %s", (uint32_t)a1, *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_40 = 0;
                    v18 = local_48;
                    if (v18 != 0) {
                        sub_140324820(v18) /* likely */;
                        local_48 = 0;
                    }
                    v5 = 0xffffffff;
                    goto continue_b37;
                }
                v11 = *(uint64_u *)(v9->f0x70_64 + ((int64_t)v17 << 3)) == (uint64_t)a4;
            L_b35:
                if (!v11) {
                    a4->f0x64_8 = a4->f0x64_8 & ~((uint32_t)1 << (v7 & 0x1f));
                    v2 = 1;
                }
            continue_b37:
                v19 = v7 - 1;
                v7 = v19;
                v8 = v8 - 8;
            } while ((int32_t)v7 > -1);
        }
    }
    if (v2 == 1 && *(uint32_u *)&g_1423b8e18 != 0) {
        v20 = v2;
        VCALL(a4, 58)(a4, v20, 0) /* likely */;
        a3->vt->vf58(a3, v20, 0) /* likely */;
    }
    return v5;
}
