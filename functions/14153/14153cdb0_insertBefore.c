/* insertBefore @ 0x14153cdb0
 * name: insertBefore (registration table, likely)
 * registered (likely) as "insertBefore" in the table at 0x142023c40 (8 entries)
 * 436 bytes, 31 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153cdc2 sub_1414e28c0
 *   0x14153cdd2 sub_1414e28c0
 *   0x14153ce4d sub_1414e0020
 *   0x14153ce59 sub_141533150
 *   0x14153ce69 sub_1414e0020
 *   0x14153ce75 sub_141533150
 *   0x14153ce8e (indirect)
 *   0x14153cea7 (indirect)
 *   0x14153cedf sub_141743e50
 *   0x14153ceef sub_141743dc0
 *   0x14153cf0f sub_141743e50
 *   0x14153cf1b sub_141743a80
 *   0x14153cf35 sub_14135f720
 *   0x14153cf45 sub_14135f720
 * tail calls:
 *   sub_1415329c0
 * structure: 15 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420193f0 "XMLNode"
 * interface:
 *   signature: void insertBefore(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_14153cdb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141533150_1 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153cdb0_0) == 60, "");

struct s_14153cdb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153cdb0_32) == 65, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_141533150_1; /* likely: accessed elsewhere (types.h) */

struct s_14153cdb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[64];
    uint64_t f0x68_64; /* struct s_14135f720_0 * */
    uint64_t f0x70_64; /* struct s_14153cdb0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153cdb0_33) == 120, "");

struct s_14153cdb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* struct s_14153cdb0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153cdb0_34) == 120, "");

struct s_14153cdb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153cdb0_35) == 40, "");

struct s_14153cdb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_141743e50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153cdb0_36) == 40, "");

struct s_141743e50_0; /* likely: accessed elsewhere (types.h) */

struct s_14153cdb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153cdb0_37) == 12, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14153cdb0 insertBefore (436 bytes)
// likely: that there is no result (heuristic)
void insertBefore(struct s_14153cdb0_0 *a1)
{
    uint64_t v1, v2, v4;
    void *v3, *v11, *v17;
    struct s_14153cdb0_32 *v5;
    struct s_141533150_0 *v6;
    struct s_14153cdb0_33 *v7;
    struct s_141533150_0 *v8;
    struct s_14153cdb0_34 *v9;
    struct s_14153cdb0_35 *v10;
    struct s_14153cdb0_36 *v12, *v13, *v15;
    struct s_141743e50_0 *v14, *v16;
    struct s_14153cdb0_37 *v18;
    struct s_14135f720_0 *v19;

    v1 = sub_1414e28c0(a1, 29);
    v2 = sub_1414e28c0(a1, 28);
    if ((uint8_t)v1 == 0 && (uint8_t)v2 == 0) {
        sub_1415329c0(a1, "XMLNode") /* likely */; return;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = v3 == NULL ? 0 : (uint64_t)v3 - 32;
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)(v4 + 112);
    if (v5 == NULL || v5->f0x40_8 != 1 || (int32_t)a1->f0x38_32 < 2) {
        return;
    }
    v6 = (struct s_141533150_0 *)sub_1414e0020(a1, 0);
    v7 = (struct s_14153cdb0_33 *)sub_141533150(v6, a1->f0x30_64);
    v8 = (struct s_141533150_0 *)sub_1414e0020(a1, 1);
    v9 = (struct s_14153cdb0_34 *)sub_141533150(v8, a1->f0x30_64);
    if (v7 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(&v7->f0x20_64, 2)((void *)v7 + 32) /* likely */ != 29) {
        return;
    }
    if (v9 != NULL) {
        if ((uint32_t)VCALL(&v9->f0x20_64, 2)((void *)v9 + 32) /* likely */ == 29) {
            v10 = (struct s_14153cdb0_35 *)v9->f0x70_64;
            if (v10 != NULL) {
                v11 = (void *)v10->f0x20_64;
                if (v11 != NULL && v11 == v5) {
                    v12 = (struct s_14153cdb0_36 *)v7->f0x70_64;
                    if (v12 == NULL) {
                        return;
                    }
                    v12->f0x8_32 = v12->f0x8_32 + 1;
                    v13 = (struct s_14153cdb0_36 *)v7->f0x70_64;
                    v14 = (struct s_141743e50_0 *)v13->f0x20_64;
                    if (v14 != NULL) {
                        sub_141743e50(v14, v13);
                    }
                    sub_141743dc0(v5, v7->f0x70_64, v9->f0x70_64);
                    goto L_b22;
                }
            }
        }
    }
    v12 = (struct s_14153cdb0_36 *)v7->f0x70_64;
    if (v12 == NULL) {
        return;
    }
    v12->f0x8_32 = v12->f0x8_32 + 1;
    v15 = (struct s_14153cdb0_36 *)v7->f0x70_64;
    v16 = (struct s_141743e50_0 *)v15->f0x20_64;
    if (v16 != NULL) {
        sub_141743e50(v16, v15);
    }
    sub_141743a80(v5, v7->f0x70_64);
L_b22:
    v17 = (void *)(v4 + 104);
    v18 = *(ptr_u *)v17;
    if (v18 != NULL) {
        v18->f0x8_32 = v18->f0x8_32 + 1;
    }
    v19 = (struct s_14135f720_0 *)v7->f0x68_64;
    if (v19 != NULL) {
        sub_14135f720(v19);
    }
    v7->f0x68_64 = *(uint64_u *)v17;
    sub_14135f720(v12);
    return;
}
