/* sub_1414fecc0 @ 0x1414fecc0
 * 399 bytes, 24 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fecde (indirect)
 *   0x1414fed0a sub_1413c5280
 *   0x1414fed1c sub_1413c51e0
 *   0x1414fed2d sub_1413c5790
 *   0x1414fed56 sub_1413c5580
 *   0x1414fed67 sub_1413c5580
 *   0x1414fed72 (indirect)
 *   0x1414feda0 sub_141382830
 *   0x1414fedce sub_1413c5580
 *   0x1414fede4 sub_1413c5610
 *   0x1414fee06 sub_1414cc240
 *   0x1414fee35 sub_1413c5580
 * structure: 16 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1414fecc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414f69a0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1414fecc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414fecc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fecc0_32) == 48, "");

struct s_1414fecc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414fecc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fecc0_33) == 32, "");

struct s_1414fecc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_1414fecc0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fecc0_34) == 320, "");

struct s_1414fecc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fecc0_35) == 36, "");

struct s_1414fecc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fecc0_36) == 32, "");

struct s_1414fecc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1414fecc0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fecc0_37) == 120, "");

struct s_1414fecc0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fecc0_38) == 16, "");

// 0x1414fecc0 sub_1414fecc0 (399 bytes)
// likely: the result (heuristic)
int32_t sub_1414fecc0(void *a1, void *a2)
{
    int8_t v1;
    struct s_1414fecc0_35 *v2, *v3;
    uint32_t v4, v5, v6, v15;
    struct s_1414fecc0_37 *v7;
    struct s_1414fecc0_36 *v8;
    struct s_1414fecc0_38 *v9, *v12;
    int64_t v10, v13;
    uint64_t v11;
    void *v14;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = 255;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(VCALL(a1, 23)(a1) /* likely */ + 40) + 24) + 312);
    v2->f0x18_32 = v2->f0x18_32 + 1;
    if (((uint8_t)(*(uint32_u *)(*(uint64_u *)a2 + 28) >> 29) & 1) == 0) {
        if ((uint32_t)sub_1413c5280(a2) == 0) goto L_b21;
        if ((uint32_t)sub_1413c51e0(a2, 0) != 95) goto L_b21;
        v3 = (struct s_1414fecc0_35 *)sub_1413c5790(a2);
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 + 1;
        if (((uint8_t)(v3->f0x1c_32 >> 28) & 1) == 0) {
            v3->f0x18_32 = v4;
            if (v4 != 0) goto L_b21;
            sub_1413c5580(v3);
            goto L_b21;
        }
        v3->f0x18_32 = v4 + 2;
        v5 = v2->f0x18_32;
        v2->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_1413c5580(v2);
        }
        v6 = v3->f0x18_32;
        v3->f0x18_32 = v6 - 1;
        if (v6 != 1) {
            v2 = v3;
        } else {
            sub_1413c5580(v3);
            v2 = v3;
        }
    }
    v7 = (struct s_1414fecc0_37 *)VCALL(a1, 23)(a1) /* likely */;
    if (v2->f0x20_32 != 0) {
        v8 = *(ptr_u *)a2;
        shadow_0 = (uint64_t)a2;
        if (v8->f0x10_64 == 0) {
            sub_1413c5610(v8);
        }
        v9 = (struct s_1414fecc0_38 *)v7->f0x70_64;
        if (v9 != NULL) {
            v10 = sub_1414cc240((void *)v7 + 112, &shadow_0, *(uint32_u *)(*(uint64_u *)a2 + 28) & v9->f0x8_64);
            if (v10 >= 0) {
                v11 = v7->f0x70_64 + (v10 + 1) * 24;
                if (v11 != 0) {
                    v1 = *(uint8_t *)(v11 + 8);
                }
            }
        }
    } else {
        v12 = (struct s_1414fecc0_38 *)v7->f0x70_64;
        if (v12 != NULL) {
            v13 = sub_141382830((void *)v7 + 112, a2, *(uint32_u *)(*(uint64_u *)a2 + 28) & v12->f0x8_64);
            if (v13 >= 0) {
                v14 = (void *)v12 + ((v13 * 3 + 3) << 3);
                if (v14 != NULL) {
                    v1 = *(uint8_t *)(v14 + 8);
                }
            }
        }
    }
L_b21:
    v15 = v2->f0x18_32;
    v2->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_1413c5580(v2);
    }
    return (int32_t)v1;
}
