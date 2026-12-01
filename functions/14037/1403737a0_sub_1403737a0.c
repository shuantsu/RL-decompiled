/* sub_1403737a0 @ 0x1403737a0
 * 425 bytes, 23 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403737de (indirect)
 *   0x14037380d sub_1403a6150
 *   0x140373840 sub_140339800
 *   0x140373867 (indirect)
 *   0x140373879 memset (import)
 *   0x140373889 __security_check_cookie
 *   0x1403738db (indirect)
 *   0x140373909 (indirect)
 *   0x140373935 (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1403737a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036df60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403737a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1403737a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403737a0_0) == 40, "");

struct s_1403737a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1403737a0_32 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403737a0_1) == 56, "");

struct s_1403737a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[244];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403737a0_32) == 308, "");

struct s_1403737a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403737a0_33) == 4, "");

struct s_1403737a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403737a0_34) == 92, "");

struct s_1403737a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403737a0_35) == 124, "");

// 0x1403737a0 sub_1403737a0 (425 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_1403737a0(struct s_1403737a0_0 *a1, struct s_1403737a0_1 *a2, uint64_t a3)
{
    struct s_1403737a0_32 *v1, *v3;
    uint32_t v2, v5;
    struct s_1403737a0_33 *v4;
    struct s_1403737a0_34 *v6;
    uint64_t v7, v13, v15;
    void *v8, *v12, *v14;
    uint8_t v9, v10, v11;
    struct s_1403737a0_35 *v16;
    uint8_t local_c8[16];
    uint8_t local_b8[128];

    v1 = (struct s_1403737a0_32 *)a2->f0x18_64;
    v2 = v1->f0x130_32 & 0x20;
    if ((uint32_t)VCALL(a1, 71)(a1, v1, a2->f0x30_64, 0) /* likely */ == 0) {
        v3 = (struct s_1403737a0_32 *)a2->f0x18_64;
        if (v3->f0x38_32 == -1) {
            v4 = (struct s_1403737a0_33 *)sub_1403a6150(local_c8, u"<uninitialized>", 1);
        } else {
            v4 = (void *)v3 + 72;
        }
        v5 = v4->f0x0_32 - 300;
        if (v5 <= 31) {
            v6 = (struct s_1403737a0_34 *)a1->f0x20_64;
            if (v6 != NULL && !((v6->f0x58_32 >> (v5 & 0x1f)) & 1)) goto L_b9;
        }
        v7 = a1->f0x10_64;
        if (((uint8_t)v7 & 2) == 0) {
            if (v2 != 0) {
                a1->f0x10_64 = v7 | 2;
            }
        } else if (v2 != 0) goto L_b9;
        v8 = (void *)a2->f0x28_64;
        v9 = *(uint8_t *)v8;
        v10 = v9;
        while (v10 != 4) {
            a2->f0x28_64 = (uint64_t)v8 + 1;
            ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v10 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
            v8 = (void *)a2->f0x28_64;
            v11 = *(uint8_t *)v8;
            v10 = v11;
        }
        v12 = v8 + 1;
        a2->f0x28_64 = (uint64_t)v12;
        v13 = *(uint8_t *)v12;
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, a3) /* likely */;
        v14 = (void *)a2->f0x28_64;
        if (*(uint8_t *)v14 == 65) {
            v15 = a2->f0x20_64;
            a2->f0x28_64 = (uint64_t)v14 + 1;
            ((fn_t)*(uint64_u *)&g_1423de9b8)(v15, a2, a3) /* likely */;
        }
        if (v2 == 0) {
            return;
        }
        a1->f0x10_64 = a1->f0x10_64 & 0xfffffffffffffffd;
        return;
    }
L_b9:
    v16 = (struct s_1403737a0_35 *)sub_140339800(a2->f0x18_64);
    if (v16 == NULL) {
        return;
    }
    if ((v16->f0x78_32 >> 22) & 1) {
        VCALL(v16, 98)(v16, a3) /* likely */;
    }
    memset(a3, 0, (int64_t)(int32_t)(v16->f0x74_32 * v16->f0x70_32)) /* likely */;
    return;
}
