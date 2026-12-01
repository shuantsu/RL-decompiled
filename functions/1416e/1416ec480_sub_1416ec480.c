/* sub_1416ec480 @ 0x1416ec480
 * 488 bytes, 36 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ec4ab sub_1417019d0
 *   0x1416ec4d9 sub_1417019d0
 *   0x1416ec509 sub_1416ec1d0
 *   0x1416ec51d sub_141702700
 *   0x1416ec54d sub_1416ec1d0
 *   0x1416ec56e sub_1416ec1d0
 *   0x1416ec59f (indirect)
 *   0x1416ec5c5 class_1420614e8::vf2
 *   0x1416ec5d1 (indirect)
 *   0x1416ec607 (indirect)
 *   0x1416ec622 (indirect)
 *   0x1416ec65b (indirect)
 * structure: 20 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x1420615a0 "chunked"
 * globals:
 *   0x1420614d8 g_1420614d8 addr
 *   0x1420614e8 g_1420614e8 stored
 *   0x142061518 g_142061518 addr
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8770 g_1423a8770 read 8
 * interface:
 *   signature: i32@rax sub_1416ec480(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416ec480_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416ec480_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ec480_0) == 8, "");

struct s_1416ec480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* struct class_4474 * */
    uint8_t _pad_0x1a0[1213];
    uint8_t f0x65d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ec480_32) == 1630, "");

struct s_1416ec480_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ec480_33) == 48, "");

struct class_1420614e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1416ec480 sub_1416ec480 (488 bytes)
// likely: the result (heuristic)
int32_t sub_1416ec480(struct s_1416ec480_0 *a1, void *a2, uint32_t a3)
{
    struct s_1416ec480_32 *v1;
    uint8_t v2, v3, v6;
    void *v4, *v5, *v7, *v9;
    struct s_1416ec480_33 *v8, *v12;
    struct class_1420614e8 *v10, *v13;
    uint64_t v11;
    uint32_t v14;

    v1 = (struct s_1416ec480_32 *)a1->f0x0_64;
    for (;;) {
        if ((uint32_t)sub_1417019d0(*(uint8_t *)a2) == 0) {
            if (*(uint8_t *)a2 != 44) {
                v2 = *(uint8_t *)a2;
                v3 = v2;
                v4 = a2;
                v5 = NULL;
                while (v3 != 0) {
                    if (v3 == 44) break;
                    if ((uint32_t)sub_1417019d0(v3) == 0) {
                        v5 = v4 + (1 - (uint64_t)a2);
                    }
                    v4 = v4 + 1;
                    v6 = *(uint8_t *)v4;
                    v3 = v6;
                }
                if (a3 == 0 || (uint64_t)v5 != 7) {
                    if (v5 == NULL) goto L_b31;
                } else if ((uint32_t)sub_1416ec1d0(a2, "chunked", v5) != 0) {
                    v1->f0x65d_8 = 1;
                    sub_141702700(a1);
                    goto L_b31;
                }
                v7 = (void *)&g_1420614d8;
                for (;;) {
                    v8 = *(ptr_u *)v7;
                    if ((uint32_t)sub_1416ec1d0(a2, v8->f0x0_64, v5) != 0 && *(uint8_t *)(v5 + v8->f0x0_64) == 0) break;
                    v9 = (void *)v8->f0x8_64;
                    if (v9 == NULL) goto continue_1416ec581;
                    if ((uint32_t)sub_1416ec1d0(a2, v9, v5) != 0 && *(uint8_t *)(v5 + v8->f0x8_64) == 0) break;
                continue_1416ec581:
                    v7 = v7 + 8;
                    if (*(uint64_u *)v7 == 0) {
                        v8 = NULL;
                        break;
                    }
                }
                if (v1->f0x198_64 == 0) {
                    v10 = (struct class_1420614e8 *)((fn_t)*(uint64_u *)&g_1423a8770)(1, 16) /* likely */;
                    if (v10 != NULL) {
                        v10->f0x8_64 = 0;
                        v10->vt = (void *)&g_1420614e8;
                        if ((uint32_t)class_1420614e8__vf2((struct class_1420614e8 *)a1, v10) != 0) {
                            ((fn_t)*(uint64_u *)&g_1423a8758)(v10) /* likely */;
                            v10 = NULL;
                        }
                    }
                    v1->f0x198_64 = (uint64_t)v10;
                    if (v10 == NULL) {
                        return 27;
                    }
                }
                v11 = v1->f0x198_64;
                v12 = v8 != NULL ? v8 : (struct s_1416ec480_33 *)&g_142061518;
                v13 = (struct class_1420614e8 *)((fn_t)*(uint64_u *)&g_1423a8770)(1, v12->f0x28_64 + 16) /* likely */;
                if (v13 == NULL) {
                    return 27;
                }
                v13->vt = (void *)v12;
                v13->f0x8_64 = v11;
                if ((uint32_t)((fn_t)v12->f0x10_64)(a1, v13) /* likely */ != 0) {
                    ((fn_t)*(uint64_u *)&g_1423a8758)(v13) /* likely */;
                    return 27;
                }
                v1->f0x198_64 = (uint64_t)v13;
            L_b31:
                if (*(uint8_t *)v4 != 0) {
                    a2 = v4;
                    continue;
                }
                v14 = 0;
                break;
            }
        }
        a2 = a2 + 1;
    }
    return v14;
}
