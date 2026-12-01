/* sub_140a35dd0 @ 0x140a35dd0
 * 1115 bytes, 37 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a35e74 sub_140a8b760
 *   0x140a35f5f (indirect)
 *   0x140a35f72 (indirect)
 *   0x140a35f89 (indirect)
 *   0x140a35ff1 (indirect)
 *   0x140a35ff7 sub_1404501d0
 *   0x140a36009 (indirect)
 *   0x140a3600f sub_14041a790
 *   0x140a36021 (indirect)
 *   0x140a36027 sub_140a21220
 *   0x140a36039 (indirect)
 *   0x140a3604e (indirect)
 *   0x140a360aa sub_1409f8ae0
 *   0x140a360af sub_140450350
 *   0x140a360b6 sub_1409f86c0
 *   0x140a360bb sub_140a216a0
 *   0x140a360cd (indirect)
 *   0x140a3610a (indirect)
 *   0x140a3611f sub_1409f8f00
 *   0x140a3615b (indirect)
 *   0x140a36170 (indirect)
 *   0x140a36176 sub_1404503d0
 *   0x140a36188 (indirect)
 *   0x140a361fd sub_140a8f450
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x141d24178 g_141d24178 arg|stored
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c4270 g_1422c4270 read 4
 *   0x1422c4274 g_1422c4274 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142501560 g_142501560 write|stored 16
 *   0x142501570 g_142501570 write 16
 *   0x142501580 g_142501580 write 16
 *   0x142501590 g_142501590 write 16
 *   0x1425015a0 g_1425015a0 read|write 4
 *   0x142505eb0 g_142505eb0 arg
 * interface:
 *   signature: i32@rax sub_140a35dd0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a35dd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a35dd0_32 * */
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a35dd0_0) == 164, "");

struct s_140a35dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24168];
    uint32_t f0x5e68_32;
    uint8_t _pad_0x5e6c[12];
    uint32_t f0x5e78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a35dd0_32) == 24188, "");

// 0x140a35dd0 sub_140a35dd0 (1115 bytes)
// likely: the result (heuristic)
int32_t sub_140a35dd0(struct s_140a35dd0_0 *a1, uint32_t a2)
{
    struct s_140a35dd0_32 *v1, *v25;
    uint32_t v2, v7, v8, v9, v12, v22, v24, v29;
    uint64_t v3, v15, v17, v19, v26, v32;
    int32_t v4, v34;
    void *v5, *v6, *v10, *v11, *v14, *v16, *v18, *v20, *v21, *v27, *v28, *v30, *v31, *v33;
    bool v13, v23;
    uint32_t local_98;
    uint128_t local_68;

    if (a2 != 1) {
        return 0;
    }
    v1 = (struct s_140a35dd0_32 *)a1->f0x0_64;
    if ((int32_t)v1->f0x5e68_32 <= 0 && (int32_t)v1->f0x5e78_32 < 1) {
        return 0;
    }
    v2 = *(uint32_u *)&g_1425015a0;
    if (((uint8_t)v2 & 1) == 0) {
        *(uint64_u *)&g_142501560 = 0xbf800000bf800000;
        *(uint64_u *)((void *)&g_142501560 + 8) = 0x3f80000000000000;
        *(uint64_u *)&g_142501570 = 0x3f800000bf800000;
        *(uint64_u *)((void *)&g_142501570 + 8) = 0x3f80000000000000;
        *(uint64_u *)&g_142501580 = 0x3f8000003f800000;
        *(uint64_u *)((void *)&g_142501580 + 8) = 0x3f80000000000000;
        *(uint64_u *)&g_142501590 = 0xbf8000003f800000;
        *(uint64_u *)((void *)&g_142501590 + 8) = 0x3f80000000000000;
        *(uint32_u *)&g_1425015a0 = v2 | 1;
    }
    local_98 = 0;
    sub_140a8b760(&g_142505eb0, 0, 0, 0) /* likely */;
    if ((int32_t)a1->f0xa0_32 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = (void *)(a1->f0x98_64 + v3);
            if ((*(uint8_t *)(v5 + 4840) & 0x40) != 0) goto continue_140a3618e;
            if (!(*(float_u *)(v5 + 972) > 0.0f)) goto continue_140a3618e;
            v6 = *(ptr_u *)&g_1424f43b0;
            v7 = *(uint32_u *)(v5 + 132);
            v8 = *(uint32_u *)(v5 + 128);
            v9 = *(uint32_u *)(v5 + 136) + v8;
            VCALL(v6, 93)(v6, v8, v7, v9, v9, *(uint32_u *)(v5 + 140) + v7, 0x3f800000) /* likely */;
            v10 = *(ptr_u *)&g_1424f43b0;
            VCALL(v10, 144)(v10, v5) /* likely */;
            v11 = *(ptr_u *)&g_1424f43b0;
            VCALL(v11, 119)(v11, v5 + 4640) /* likely */;
            v12 = *(uint32_u *)&g_1422c2a40;
            v13 = v12 == 4;
            if ((v13 || v12 - 8 <= 4) && *(int32_u *)&g_1422c4270 >= 2 && (v13 || v12 - 8 < 5 || (v12 == 0 && *(uint32_u *)&g_1422c4274 != 0))) {
                v14 = *(ptr_u *)&g_1424f43b0;
                local_68 = u128(0x3f80000000000000, 0x0);
                VCALL(v14, 176)(v14, 0, &local_68, 0, 0, 1, 0) /* likely */;
            }
            v15 = sub_1404501d0();
            v16 = *(ptr_u *)&g_1424f43b0;
            VCALL(v16, 149)(v16, v15) /* likely */;
            v17 = sub_14041a790();
            v18 = *(ptr_u *)&g_1424f43b0;
            VCALL(v18, 91)(v18, v17) /* likely */;
            v19 = sub_140a21220();
            v20 = *(ptr_u *)&g_1424f43b0;
            VCALL(v20, 151)(v20, v19) /* likely */;
            v21 = *(ptr_u *)&g_1424f43b0;
            VCALL(v21, 156)(v21, 7) /* likely */;
            v22 = *(uint32_u *)&g_1422c2a40;
            v23 = v22 == 4;
            if (v23 || v22 - 8 <= 4) {
                if (*(int32_u *)&g_1422c4270 >= 2 && (v23 || v22 - 8 < 5 || (v22 == 0 && *(uint32_u *)&g_1422c4274 != 0))) {
                    v24 = 0;
                    do {
                        v25 = (struct s_140a35dd0_32 *)a1->f0x0_64;
                        if (v24 != 0) {
                            sub_1409f86c0(v25, v5);
                            sub_140a216a0(/*out rax*/ &v26);
                        } else {
                            sub_1409f8ae0(v25, v5);
                            sub_140450350(/*out rax*/ &v26);
                        }
                        v27 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v27, 150)(v27, v26) /* likely */;
                        v28 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v28, 172)(v28, 0, 0, 4, 2, &g_141d24178, 2, &g_142501560, 16) /* likely */;
                        v29 = v24 + 1;
                        v24 = v29;
                    } while (v24 < 2);
                    goto L_b31;
                }
            }
            sub_1409f8f00(a1->f0x0_64, v5);
            v30 = *(ptr_u *)&g_1424f43b0;
            VCALL(v30, 172)(v30, 0, 0, 4, 2, &g_141d24178, 2, &g_142501560, 16) /* likely */;
        L_b31:
            v31 = *(ptr_u *)&g_1424f43b0;
            VCALL(v31, 156)(v31, 15) /* likely */;
            v32 = sub_1404503d0();
            v33 = *(ptr_u *)&g_1424f43b0;
            VCALL(v33, 150)(v33, v32) /* likely */;
        continue_140a3618e:
            v34 = v4 + 1;
            v3 = v3 + 5248;
            v4 = v34;
        } while (v4 < (int32_t)a1->f0xa0_32);
    }
    local_68 = u128(0xffffffffffffffff, 0xffffffffffffffff);
    sub_140a8f450(&g_142505eb0, 0, 0, &local_68);
    return 1;
}
