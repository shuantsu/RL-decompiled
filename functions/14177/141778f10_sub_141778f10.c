/* sub_141778f10 @ 0x141778f10
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\EdgeList.cpp:149
 * 774 bytes, 39 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbc40
 * calls:
 *   0x141778f64 sub_141747170
 *   0x141778f83 (indirect)
 *   0x141778f96 sub_141747170
 *   0x141778faa (indirect)
 *   0x141778fb5 sub_141747170
 *   0x141778fc9 (indirect)
 *   0x141778fd9 sub_141747170
 *   0x141778ff2 (indirect)
 *   0x1417790ae sub_14177c0b0
 *   0x1417790cb sub_14177c150
 *   0x1417790dc sub_14177c150
 *   0x14177915f sub_141747170
 *   0x141779176 (indirect)
 *   0x141779193 memcpy (import)
 *   0x141779198 sub_141747170
 *   0x1417791a6 (indirect)
 *   0x1417791aa sub_141747170
 *   0x1417791b8 (indirect)
 *   0x1417791bc sub_141747170
 *   0x1417791ca (indirect)
 *   0x1417791d5 sub_14177c0e0
 *   0x1417791f3 sub_1417471b0
 * structure: 18 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142073ab8 "..\\..\\Core\\Common\\src\\EdgeList.cpp"
 *   0x142073ae0 "EdgeList::CreateFacesToEdges: null parameter!"
 * interface:
 *   signature: i8@rax sub_141778f10(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141778b20_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141778f10_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* struct s_14177c150_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141778f10_0) == 24, "");

struct s_14177c150_1; /* likely: accessed elsewhere (types.h) */

struct s_14177c150_0; /* likely: accessed elsewhere (types.h) */

struct s_141778f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141778f10_32) == 16, "");

// 0x141778f10 sub_141778f10 (774 bytes)
// likely: the result (heuristic)
int8_t sub_141778f10(struct s_141778f10_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v3, v5, v12, v13, v19, v25, v27, v29, v33;
    bool v2;
    void *v4, *v7, *v8, *v10, *v14, *v15, *v22, *v32, *v34, *v35, *v36;
    struct s_14177c150_1 *v6, *v9, *v11;
    uint32_t v16, v17, v18, v20, v23, v24, v26, v28, v30, v31;
    struct s_14177c150_1 *v21;
    uint8_t v37;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[48];
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    local_60 = 0xfffffffffffffffe;
    v1 = a2;
    v2 = a2 == 0;
    if (v2) {
        v3 = sub_1417471b0("EdgeList::CreateFacesToEdges: null parameter!", "..\\..\\Core\\Common\\src\\EdgeList.cpp", 149);
        return v3;
    }
    if (a3 == 0 && a4 == NULL) {
        v3 = sub_1417471b0("EdgeList::CreateFacesToEdges: null parameter!", "..\\..\\Core\\Common\\src\\EdgeList.cpp", 149);
        return v3;
    }
    if (a1->f0x10_64 != 0) {
        return ((uint64_t)ret_addr & 0xffffffffffffff00) | 1;
    }
    v4 = (void *)sub_141747170();
    v5 = v1 * 12;
    v6 = (struct s_14177c150_1 *)VCALL(v4, 0)(v4, v5, 14) /* likely */;
    a1->f0x10_64 = (uint64_t)v6;
    if (v6 == NULL) {
        return ((uint64_t)v6 & 0xffffffffffffff00) | 0;
    }
    v7 = (void *)sub_141747170();
    v6 = (struct s_14177c150_1 *)VCALL(v7, 0)(v7, v5, 1) /* likely */;
    if (v6 == NULL) {
        return ((uint64_t)v6 & 0xffffffffffffff00) | 0;
    }
    v8 = (void *)sub_141747170();
    v9 = (struct s_14177c150_1 *)VCALL(v8, 0)(v8, v5, 1) /* likely */;
    local_68 = (uint64_t)v9;
    if (v9 == NULL) {
        v6 = v9;
        return ((uint64_t)v6 & 0xffffffffffffff00) | 0;
    }
    v10 = (void *)sub_141747170();
    v11 = (struct s_14177c150_1 *)VCALL(v10, 0)(v10, v1 * 24, 1) /* likely */;
    if (v11 == NULL) {
        v6 = v11;
        return ((uint64_t)v6 & 0xffffffffffffff00) | 0;
    }
    if (!v2) {
        v12 = a3 - (uint64_t)v6;
        v13 = (uint64_t)v9 - (uint64_t)v6;
        v14 = (void *)v6 + 4;
        v15 = a4 + 4;
        do {
            if (a3 == 0) {
                if (a4 == NULL) {
                    v16 = 0;
                    v17 = 1;
                    v18 = 2;
                    goto L_b19;
                }
                v16 = *(uint16_u *)(v15 - 4);
                v17 = *(uint16_u *)(v15 - 2);
                v18 = *(uint16_u *)v15;
            } else {
                v19 = v12 + 4 + (uint64_t)v14;
                v16 = *(uint32_u *)(v14 + (v12 - 4));
                v17 = *(uint32_u *)(v19 - 4);
                v18 = *(uint32_u *)v19;
            }
            if (v16 >= v17) {
                *(uint32_u *)(v14 - 4) = v17;
                *(uint32_u *)(v14 + v13 - 4) = v16;
                goto L_b20;
            }
        L_b19:
            *(uint32_u *)(v14 - 4) = v16;
            *(uint32_u *)(v14 + v13 - 4) = v17;
        L_b20:
            if (v17 >= v18) {
                *(uint32_u *)v14 = v18;
                *(uint32_u *)(v14 + v13) = v17;
            } else {
                *(uint32_u *)v14 = v17;
                *(uint32_u *)(v14 + v13) = v18;
            }
            if (v18 >= v16) {
                *(uint32_u *)(v14 + 4) = v16;
                *(uint32_u *)(v14 + v13 + 4) = v18;
            } else {
                *(uint32_u *)(v14 + 4) = v18;
                *(uint32_u *)(v14 + v13 + 4) = v16;
            }
            v14 = v14 + 12;
            v15 = v15 + 6;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    sub_14177c0b0(local_58);
    v20 = a2 * 3;
    v21 = (struct s_14177c150_1 *)local_68;
    v22 = *(ptr_u *)(sub_14177c150(sub_14177c150(local_58, v21, v20, 0), v6, v20, 0) + 8);
    a1->f0x0_32 = 0;
    a1->f0xc_32 = a2;
    if (v20 != 0) {
        v23 = 0xffffffff;
        v24 = 0xffffffff;
        v25 = v20;
        do {
            v26 = *(uint32_u *)v22;
            v27 = v26 / 3;
            v28 = v26 % 3;
            v29 = (uint64_t)v26 << 2;
            v30 = *(uint32_u *)((void *)v6 + v29);
            v31 = *(uint32_u *)((void *)v21 + v29);
            if (v30 != v23 || v31 != v24) {
                *(uint32_u *)((void *)v11 + ((uint64_t)a1->f0x0_32 << 3)) = v30;
                *(uint32_u *)((void *)v11 + ((uint64_t)a1->f0x0_32 << 3) + 4) = v31;
                a1->f0x0_32 = a1->f0x0_32 + 1;
            }
            *(uint32_u *)(a1->f0x10_64 + ((v27 * 3 + v28) << 2)) = a1->f0x0_32 - 1;
            v22 = v22 + 4;
            v23 = v30;
            v24 = v31;
            v25 = v25 - 1;
        } while (v25 != 0);
    }
    v32 = (void *)sub_141747170();
    v33 = VCALL(v32, 0)(v32, (uint64_t)a1->f0x0_32 << 3, 7) /* likely */;
    a1->f0x4_64 = v33;
    if (v33 != 0) {
        memcpy(v33, v11, (uint64_t)a1->f0x0_32 << 3) /* likely */;
        v34 = (void *)sub_141747170();
        VCALL(v34, 3)(v34, v11) /* likely */;
        v35 = (void *)sub_141747170();
        VCALL(v35, 3)(v35, v21) /* likely */;
        v36 = (void *)sub_141747170();
        VCALL(v36, 3)(v36, v6) /* likely */;
        v37 = 1;
    } else {
        v37 = 0;
    }
    sub_14177c0e0(local_58);
    return (uint64_t)v37;
}
