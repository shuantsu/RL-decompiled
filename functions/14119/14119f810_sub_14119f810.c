/* sub_14119f810 @ 0x14119f810
 * source (likely, from 1 reporter call): ssl\statem\extensions_cust.c:386
 * 399 bytes, 23 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119f82f __chkstk
 *   0x14119f86b sub_14119a860
 *   0x14119f935 sub_1411e1760
 * structure: 16 ifs, 1 switches, 1 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f57430 "ssl\\statem\\extensions_cust.c"
 * interface:
 *   signature: i32@rax sub_14119f810(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119f810_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14119f810_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* struct s_14119f810_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119f810_0) == 344, "");

struct s_14119f810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_14119f810_33 * */
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119f810_32) == 488, "");

struct s_14119f810_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119f810_33) == 8, "");

// 0x14119f810 sub_14119f810 (399 bytes)
// likely: the result (heuristic)
int32_t sub_14119f810(struct s_14119f810_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v3, v4, v5, v8, v11, v14, v15;
    struct s_14119f810_32 *v6;
    bool v7;
    struct s_14119f810_33 *v9, *v10, *v13;
    uint32_t v12;

    v1 = a9;
    v2 = a7;
    v3 = a8;
    v4 = a6;
    v5 = a5;
    __chkstk();
    v6 = (struct s_14119f810_32 *)a1->f0x150_64;
    if (v5 == 0 && v4 != 0) {
        return 0;
    }
    v7 = a3 != 18;
    if (v7) {
        if (a3 > 0x3374) {
            if (a3 != 0xff01) goto L_14119f8cc;
            goto L_14119f8ca;
        }
        if (a3 == 0x3374) goto L_14119f8ca;
        if (a3 > 51) goto L_14119f8cc;
    } else if ((int8_t)a4 <= -1) {
        if ((uint32_t)sub_14119a860(a1) != 0) {
            return 0;
        }
    }
    switch ((uint64_t)a3) {
    case 0: case 1: case 5: case 10: case 11: case 12: case 13: case 14: case 16: case 18: case 21: case 22: case 23: case 35: case 41: case 42: case 43: case 44: case 45: case 47: case 49: case 51:
        break;
    case 2: case 3: case 4: case 6: case 7: case 8: case 9: case 15: case 17: case 19: case 20: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 36: case 37: case 38: case 39: case 40: case 46: case 48: case 50:
        goto L_14119f8cc;
    default:
        __unreachable();
    }
L_14119f8ca:
    if (v7) {
        return 0;
    }
L_14119f8cc:
    if (a3 > 0xffff) {
        return 0;
    }
    v8 = v6->f0x1e0_64;
    v9 = (struct s_14119f810_33 *)v6->f0x1d8_64;
    if (v8 != 0) {
        v10 = v9;
        v11 = 0;
        do {
            if (a3 != v10->f0x0_16) goto continue_14119f914;
            if (a2 == 2) {
                return 0;
            }
            v12 = v10->f0x4_32;
            if (a2 == v12 || v12 == 2) {
                return 0;
            }
        continue_14119f914:
            v11 = v11 + 1;
            v10 = (void *)v10 + 56;
        } while (v11 < v8);
    }
    v13 = (struct s_14119f810_33 *)sub_1411e1760(v9, (v8 + 1) * 56, "ssl\\statem\\extensions_cust.c", 386) /* likely */;
    if (v13 != NULL) {
        v14 = v6->f0x1e0_64 * 56;
        v6->f0x1d8_64 = (uint64_t)v13;
        v15 = v14 + (uint64_t)v13;
        *(uint16_u *)(v15 + 2) = 0;
        *(uint32_u *)(v15 + 12) = 0;
        *(uint32_u *)(v15 + 4) = a2;
        *(uint32_u *)(v15 + 8) = a4;
        *(uint64_u *)(v15 + 40) = v3;
        *(uint64_u *)(v15 + 32) = v2;
        *(uint64_u *)(v15 + 48) = v1;
        *(uint64_u *)(v15 + 16) = v5;
        *(uint64_u *)(v15 + 24) = v4;
        *(uint16_u *)v15 = a3;
        v6->f0x1e0_64 = v6->f0x1e0_64 + 1;
        return 1;
    }
    return 0;
}
