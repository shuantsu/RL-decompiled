/* appendChild @ 0x14153c2c0
 * name: appendChild (registration table, likely)
 * registered (likely) as "appendChild" in the table at 0x142023c40 (8 entries)
 * 529 bytes, 38 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153c2cf sub_1414e28c0
 *   0x14153c2df sub_1414e28c0
 *   0x14153c32e sub_1414f5e30
 *   0x14153c362 sub_1414e0020
 *   0x14153c36e sub_141533150
 *   0x14153c387 (indirect)
 *   0x14153c3df sub_141376760
 *   0x14153c410 sub_141743e50
 *   0x14153c41c sub_141743a80
 *   0x14153c436 sub_14135f720
 *   0x14153c45f sub_14153f010
 *   0x14153c467 sub_14135f720
 *   0x14153c491 sub_141376760
 *   0x14153c4bb sub_141376760
 * tail calls:
 *   sub_1415329c0
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420193f0 "XMLNode"
 *   0x142024280 "XMLNode::appendChild - trying to add a child that is not of ..."
 *   0x1420242d0 "XMLNode::appendChild - trying to add a child that is the roo..."
 *   0x142024328 "XMLNode::appendChild - trying to add a child to a text node"
 * interface:
 *   signature: void appendChild(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_14153c2c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141533150_1 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c2c0_0) == 60, "");

struct s_14153c2c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14153c2c0_35 * */
    uint8_t _pad_0x28[24];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c2c0_32) == 65, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_141533150_1; /* likely: accessed elsewhere (types.h) */

struct s_14153c2c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[64];
    uint64_t f0x68_64; /* struct s_14135f720_0 * */
    uint64_t f0x70_64; /* struct s_14153c2c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c2c0_33) == 120, "");

struct s_14153c2c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_141743e50_0 * */
    uint8_t _pad_0x28[24];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[15];
    uint64_t f0x50_64; /* struct s_14153c2c0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c2c0_34) == 88, "");

struct s_14153c2c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14153c2c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c2c0_35) == 40, "");

struct s_141743e50_0; /* likely: accessed elsewhere (types.h) */

struct s_14153c2c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c2c0_36) == 12, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14153c2c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c2c0_37) == 24, "");

// 0x14153c2c0 appendChild (529 bytes)
// likely: that there is no result (heuristic)
void appendChild(struct s_14153c2c0_0 *a1)
{
    uint64_t v1, v2, v4;
    void *v3, *v5, *v6, *v15;
    struct s_14153c2c0_32 *v7;
    struct s_141533150_0 *v8;
    struct s_14153c2c0_33 *v9;
    struct s_14153c2c0_34 *v10, *v13, *v18;
    struct s_14153c2c0_35 *v11, *v12;
    struct s_141743e50_0 *v14;
    struct s_14153c2c0_36 *v16;
    struct s_14135f720_0 *v17;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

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
    v5 = (void *)sub_1414f5e30(a1);
    v6 = (void *)(v4 + 112);
    v7 = *(ptr_u *)v6;
    if (v7 == NULL) {
        return;
    }
    if (v7->f0x40_8 != 1) {
        if (v5 != NULL) {
            shadow_1 = 0x24000;
            sub_141376760(v5, &shadow_1, "XMLNode::appendChild - trying to add a child to a text node") /* likely */;
            return;
        }
    } else {
        if ((int32_t)a1->f0x38_32 < 1) {
            return;
        }
        v8 = (struct s_141533150_0 *)sub_1414e0020(a1, 0);
        v9 = (struct s_14153c2c0_33 *)sub_141533150(v8, a1->f0x30_64);
        if (v9 != NULL) {
            if ((uint32_t)VCALL(&v9->f0x20_64, 2)((void *)v9 + 32) /* likely */ == 29) {
                v10 = (struct s_14153c2c0_34 *)v9->f0x70_64;
                if (v10 == NULL) {
                    return;
                }
                v11 = *(ptr_u *)(*(uint64_u *)v6 + 32);
                if (v11 != NULL) {
                    for (;;) {
                        v12 = (struct s_14153c2c0_35 *)v11->f0x20_64;
                        if (v12 == NULL) break;
                        v11 = v12;
                    }
                }
                if ((void *)v11 != v10) {
                    v10->f0x8_32 = v10->f0x8_32 + 1;
                    v13 = (struct s_14153c2c0_34 *)v9->f0x70_64;
                    v14 = (struct s_141743e50_0 *)v13->f0x20_64;
                    if (v14 != NULL) {
                        sub_141743e50(v14, v13);
                    }
                    sub_141743a80(v7, v9->f0x70_64);
                    v15 = (void *)(v4 + 104);
                    v16 = *(ptr_u *)v15;
                    if (v16 != NULL) {
                        v16->f0x8_32 = v16->f0x8_32 + 1;
                    }
                    v17 = (struct s_14135f720_0 *)v9->f0x68_64;
                    if (v17 != NULL) {
                        sub_14135f720(v17);
                    }
                    v9->f0x68_64 = *(uint64_u *)v15;
                    v18 = (struct s_14153c2c0_34 *)v9->f0x70_64;
                    if (v18->f0x40_8 == 1 && *(uint32_u *)(v18->f0x50_64 + 20) == 0) {
                        sub_14153f010(a1->f0x30_64, v18, *(uint64_u *)v15);
                    }
                    sub_14135f720(v10);
                } else if (v5 != NULL) {
                    shadow_1 = 0x24000;
                    sub_141376760(v5, &shadow_1, "XMLNode::appendChild - trying to add a child that is the root of the current tree") /* likely */;
                }
                return;
            }
        }
        if (v5 != NULL) {
            shadow_1 = 0x24000;
            sub_141376760(v5, &shadow_1, "XMLNode::appendChild - trying to add a child that is not of type XMLNode") /* likely */;
        }
    }
    return;
}
