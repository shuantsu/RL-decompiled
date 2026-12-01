/* sub_140a124b0 @ 0x140a124b0
 * 966 bytes, 51 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a124f5 TryEnterCriticalSection (import)
 *   0x140a12502 EnterCriticalSection (import)
 *   0x140a1257f sub_1409c91c0
 *   0x140a12637 sub_140a0b7a0
 *   0x140a126ab (indirect)
 *   0x140a12708 sub_1403963c0
 *   0x140a12750 sub_1402d7bd0
 *   0x140a12766 sub_140a36840
 *   0x140a127a8 sub_1402d7bd0
 *   0x140a127be sub_140a36840
 *   0x140a12801 sub_1402d7bd0
 *   0x140a12819 sub_140a36840
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 22 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d1c630 u"Omitting FBatchedElements::AddTriangle due to sparce vertice..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140a124b0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404343a0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140a124b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[96];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a124b0_0) == 204, "");

struct s_140a124b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[16];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint64_t f0x30_64; /* struct s_140a124b0_33 * */
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[32];
            uint32_t f0x5c_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a124b0_32) == 96, "");

struct s_140a124b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a124b0_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140a124b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a124b0_34) == 36, "");

// 0x140a124b0 sub_140a124b0 (966 bytes)
// likely: that there is no result (heuristic)
void sub_140a124b0(struct s_140a124b0_0 *a1, uint32_t a2, int32_t a3, int32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    struct s_140a124b0_34 *v1;
    uint32_t v2, v12, v25, v30, v36, v42, v44;
    uint64_t v3, v7, v8, v9, v11, v22, v23, v32, v33, v38, v39, v45;
    struct s_140a124b0_33 *v4, *v24;
    void *v5, *v21, *v27;
    struct s_140a124b0_32 *v6;
    int32_t v10, v13, v14, v15, v16, v17, v18, v19, v20, v26, v29, v31, v35, v37, v41, v43, v46, v47,
        v48;
    uint16_t v28, v34, v40;

    v1 = (struct s_140a124b0_34 *)a8;
    v2 = a7;
    v3 = a6;
    v4 = (struct s_140a124b0_33 *)a5;
    v5 = (void *)a1 + 456;
    if ((uint32_t)TryEnterCriticalSection(v5) /* likely */ == 0) {
        EnterCriticalSection(v5) /* likely */;
    }
    if ((int32_t)a1->f0xc8_32 < 1) {
        v6 = NULL;
    } else {
        v7 = a1->f0xc0_64;
        v8 = (v7 == 0 ? (uint64_t)a1 + 96 : 0) | v7;
        v9 = 0;
        v10 = 0;
        for (;;) {
            v11 = v9 + v8;
            if (*(uint64_u *)(v11 + 40) != v3 || *(uint64_u *)(v11 + 48) != (uint64_t)v4 || *(uint32_u *)(v11 + 56) != v2) goto continue_b16;
            if ((int32_t)(*(uint32_u *)(v11 + 32) + 3) < (int32_t)a1->f0x58_32) {
                if ((uint32_t)sub_1409c91c0(v8 + 60 + v9, v1) != 0) {
                    v12 = *(uint32_u *)v11;
                    v13 = a3 - v12;
                    v14 = a4 - v12;
                    v15 = a2 - v12;
                    if (v15 >= 0) {
                        v16 = a1->f0x5c_32;
                        if (v15 < v16 && v13 >= 0 && v13 < v16 && v14 >= 0 && v14 < v16) {
                            v6 = (struct s_140a124b0_32 *)((int64_t)v10 * 96 + v8);
                            if (v6 == NULL) break;
                            goto L_b34;
                        }
                    }
                }
            }
        continue_b16:
            v17 = v10 + 1;
            if (v17 >= (int32_t)a1->f0xc8_32) {
                v6 = NULL;
                break;
            }
            v9 = v9 + 96;
            v10 = v17;
        }
    }
    v18 = a1->f0x5c_32;
    v19 = a3 - a2;
    if ((int32_t)(v19 < 0 ? a2 - a3 : (uint32_t)v19) >= v18 || (v20 = a4 - a2, (int32_t)(v20 < 0 ? a2 - a4 : (uint32_t)v20) >= v18)) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Omitting FBatchedElements::AddTriangle due to sparce vertices V0=%i,V1=%i,V2=%i", a2, (uint32_t)a3, a4) /* likely */;
    } else {
        v21 = (void *)a1 + 96;
        v22 = sub_140a0b7a0(v21, 1);
        v23 = a1->f0xc0_64;
        v6 = (struct s_140a124b0_32 *)((int64_t)(int32_t)v22 * 96 + ((v23 == 0 ? (uint64_t)v21 : 0) | v23));
        if (v6 != NULL) {
            v6->f0x18_64 = 0;
            *(uint64_u *)&v6->f0x20_32 = 0;
            v6->f0x30_64 = 0;
        }
        v6->f0x28_64 = v3;
        v24 = (struct s_140a124b0_33 *)v6->f0x30_64;
        if (v24 != v4) {
            v6->f0x30_64 = (uint64_t)v4;
            if (v4 != NULL) {
                v4->f0x8_32 = v4->f0x8_32 + 1;
            }
            if (v24 != NULL) {
                v25 = v24->f0x8_32;
                v24->f0x8_32 = v25 - 1;
                if (v25 == 1) {
                    VCALL(v24, 0)(v24, 1) /* likely */;
                }
            }
        }
        v6->f0x38_32 = v2;
        *(uint128_u *)((void *)v6 + 60) = *(uint128_u *)v1;
        *(uint128_u *)((void *)v6 + 76) = *(uint128_u *)((void *)v1 + 16);
        v6->f0x5c_32 = v1->f0x20_32;
        v6->f0x4_32 = a2;
        v26 = (int32_t)a2 <= a3 ? a2 : (uint32_t)a3;
        v6->f0x0_32 = v26 <= a4 ? v26 : a4;
    }
L_b34:
    if (v6 == NULL) {
        LeaveCriticalSection(v5) /* likely */; return;
    }
    v27 = (void *)v6 + 8;
    v28 = (uint16_t)a2 - v6->f0x0_16;
    v29 = v6->f0x20_32;
    v30 = v29 + 1;
    v6->f0x20_32 = v30;
    v31 = v6->f0x24_32;
    if ((int32_t)v30 > v31) {
        if (v30 > 6) {
            v32 = sub_1402d7bd0(v30, (uint32_t)v31, 2);
        } else {
            v32 = 6;
        }
        v6->f0x24_32 = v32;
        sub_140a36840(v27, (uint32_t)v29, (uint32_t)v32, 2);
    }
    v33 = v6->f0x18_64;
    *(uint16_u *)(((v33 == 0 ? (uint64_t)v27 : 0) | v33) + ((int64_t)v29 << 1)) = v28;
    v34 = (uint16_t)a3 - v6->f0x0_16;
    v35 = v6->f0x20_32;
    v36 = v35 + 1;
    v6->f0x20_32 = v36;
    v37 = v6->f0x24_32;
    if ((int32_t)v36 > v37) {
        if (v36 > 6) {
            v38 = sub_1402d7bd0(v36, (uint32_t)v37, 2);
        } else {
            v38 = 6;
        }
        v6->f0x24_32 = v38;
        sub_140a36840(v27, (uint32_t)v35, (uint32_t)v38, 2);
    }
    v39 = v6->f0x18_64;
    *(uint16_u *)(((v39 == 0 ? (uint64_t)v27 : 0) | v39) + ((int64_t)v35 << 1)) = v34;
    v40 = (uint16_t)a4 - v6->f0x0_16;
    v41 = v6->f0x20_32;
    v42 = v41 + 1;
    v6->f0x20_32 = v42;
    v43 = v6->f0x24_32;
    if ((int32_t)v42 > v43) {
        if (v42 < 7) {
            v44 = 6;
        } else {
            v44 = (uint32_t)sub_1402d7bd0(v42, (uint32_t)v43, 2);
        }
        v6->f0x24_32 = v44;
        sub_140a36840(v27, (uint32_t)v41, v44, 2);
    }
    v45 = v6->f0x18_64;
    *(uint16_u *)(((v45 == 0 ? (uint64_t)v27 : 0) | v45) + ((int64_t)v41 << 1)) = v40;
    v46 = v6->f0x4_32;
    v47 = (int32_t)a2 >= v46 ? a2 : (uint32_t)v46;
    v48 = v47 >= a3 ? v47 : a3;
    v6->f0x4_32 = v48 >= a4 ? v48 : a4;
    LeaveCriticalSection(v5) /* likely */; return;
}
