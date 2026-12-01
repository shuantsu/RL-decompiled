/* sub_1416dad20 @ 0x1416dad20
 * 375 bytes, 25 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416dae0d sub_1416e33a0
 * tail calls:
 *   sub_1416f06b0
 *   (through a pointer)
 *   sub_1416ee620
 * structure: 11 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416dad20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416dad20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416dad20_32 * */
    uint8_t _pad_0x18[48];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dad20_0) == 76, "");

struct s_1416dad20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416dad20_0 * */
    uint8_t _pad_0x8[356];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[232];
    uint64_t f0x258_64;
    uint8_t _pad_0x260[8];
    uint64_t f0x268_64;
    uint64_t f0x270_64;
    uint8_t _pad_0x278[368];
    uint8_t f0x3e8_8;
    uint8_t _pad_0x3e9[71];
    uint64_t f0x430_64; /* struct s_1416dad20_33 * */
    uint8_t _pad_0x438[1128];
    uint64_t f0x8a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dad20_32) == 2216, "");

struct s_1416dad20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dad20_33) == 88, "");

// 0x1416dad20 sub_1416dad20 (375 bytes)
// likely: the result (heuristic)
uint64_t sub_1416dad20(struct s_1416dad20_0 *a1, void *a2)
{
    struct s_1416dad20_32 *v1, *v3, *v9, *v10;
    uint32_t v2, v5, v7;
    uint64_t v4, v6, v8, v11;

    v1 = (struct s_1416dad20_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x48_32 - 3 <= 11) {
        v1->f0x0_64 = (uint64_t)a1;
    }
    v2 = a1->f0x48_32 - 3;
    if (v2 > 9) {
        return 0;
    }
    switch ((int64_t)(int32_t)v2) {
    case 0:
        return sub_1416f06b0(a1->f0x10_64, a2);
    case 1:
        v3 = (struct s_1416dad20_32 *)a1->f0x10_64;
        if (v3->f0x16c_32 == 2 && v3->f0x3e8_8 == 0) {
            return sub_1416e33a0(v3, a2);
        }
        v4 = v3->f0x268_64;
        if (v4 == -1) {
            v5 = 0;
            v6 = 0;
            v7 = 0;
        } else {
            *(uint64_u *)a2 = v4;
            v5 = 1;
            v6 = 1;
            v7 = 0x10000;
        }
        v8 = v3->f0x270_64;
        if (v8 != -1) {
            *(uint64_u *)(a2 + (v6 << 3)) = v8;
            v7 = v7 | ((uint32_t)1 << ((v5 + 16) & 0x1f));
        }
        return v7;
    case 2:
        v9 = (struct s_1416dad20_32 *)a1->f0x10_64;
        *(uint64_u *)a2 = v9->f0x258_64;
        return v9->f0x8a0_64 == 0 ? (uint32_t)0x10000 : 1;
    case 3: case 4:
        v10 = (struct s_1416dad20_32 *)a1->f0x10_64;
        v11 = *(uint64_u *)(v10->f0x430_64 + 64);
        if (v11 != 0) {
            return ((fn_t)v11)(v10, a2, v11, 0x140000000) /* likely */;
        }
        *(uint64_u *)a2 = v10->f0x258_64;
        return 0x10001;
    case 5: case 6:
        v10 = (struct s_1416dad20_32 *)a1->f0x10_64;
        if (v10 != NULL) {
            v11 = *(uint64_u *)(v10->f0x430_64 + 72);
            if (v11 != 0) {
                return ((fn_t)v11)(v10, a2, v11, 0x140000000) /* likely */;
            }
        }
        break;
    case 7:
        v10 = (struct s_1416dad20_32 *)a1->f0x10_64;
        if (v10 != NULL) {
            v11 = *(uint64_u *)(v10->f0x430_64 + 80);
            if (v11 != 0) {
                return ((fn_t)v11)(v10, a2, v11, 0x140000000) /* likely */;
            }
        }
        break;
    case 8: case 9:
        return sub_1416ee620(a1->f0x10_64, a2);
    default:
        __unreachable();
    }
    return 0;
}
