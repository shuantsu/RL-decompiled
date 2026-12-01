/* sub_140f64ff0 @ 0x140f64ff0
 * 627 bytes, 34 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f65013 sub_14039d920
 *   0x140f65061 sub_140324c10
 *   0x140f65084 memcpy (import)
 *   0x140f65096 (indirect)
 *   0x140f650aa sub_140324820
 *   0x140f650cc sub_140396550
 *   0x140f650dc sub_140ede6c0
 *   0x140f650e4 sub_14039d920
 *   0x140f65107 (indirect)
 *   0x140f6511a sub_140f52c10
 *   0x140f65124 sub_1403378d0
 *   0x140f6512c sub_140f002b0
 *   0x140f65157 sub_140396550
 *   0x140f65164 sub_14039d920
 *   0x140f65173 sub_140f52c10
 *   0x140f6517d sub_1403378d0
 *   0x140f65185 sub_140f002b0
 *   0x140f651b0 sub_140396550
 *   0x140f651bf sub_14039d920
 *   0x140f651d2 sub_140f52c10
 *   0x140f651dc sub_1403378d0
 *   0x140f651e4 sub_140f002b0
 *   0x140f6520c (indirect)
 *   0x140f65245 sub_140396550
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141edfa50 u"RLBot"
 *   0x141ef0758 u"Could not create tcp socket."
 *   0x141ef07a0 u"Timed out waiting for connection to %s."
 *   0x141ef07f0 u"Error connecting to %s."
 *   0x141ef0820 u"Connected to %s."
 *   0x141ef0928 u"Disconnected."
 *   0x141ef0948 u"Connection error."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i32@rax sub_140f64ff0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ee6f60_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140f64ff0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f64ff0_0) == 20, "");

struct s_140f64ff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f64ff0_32) == 48, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f64ff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f64ff0_33) == 108, "");

struct s_140f64ff0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f64ff0_34) == 108, "");

struct s_140f64ff0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f64ff0_35) == 108, "");

// 0x140f64ff0 sub_140f64ff0 (627 bytes)
// likely: the result (heuristic)
int32_t sub_140f64ff0(struct s_140f64ff0_0 *a1)
{
    void *v1, *v2, *v19;
    uint32_t v3, v6, v14;
    struct s_140396550_0 *v4;
    uint64_t v5, v9, v10, v12, v16, v17, v20, v21;
    double v7;
    struct s_140f64ff0_35 *v8;
    struct s_140f64ff0_33 *v11;
    struct s_140f64ff0_34 *v13;
    uint128_t v15;
    int32_t v18;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)v1;
        if (a1->f0x10_32 != 0) {
            v3 = (uint32_t)VTCALL(v2, 16)(v1) /* likely */;
            if (v3 == 0) {
                v4 = *(ptr_u *)&g_1422b1420;
                v5 = (uint64_t)u"Disconnected.";
            } else {
                if (v3 != 2) {
                    return 1;
                }
                v4 = *(ptr_u *)&g_1423b8e70;
                v5 = (uint64_t)u"Connection error.";
            }
            sub_140396550(v4, 1271, v5) /* likely */;
        } else {
            v6 = (uint32_t)VTCALL(v2, 16)(v1) /* likely */;
            if (v6 == 0) {
                v7 = a1->f0x8_f64;
                if (!(as_f64((uint64_t)sub_14039d920()) - v7 >= 5.0)) {
                    return 1;
                }
                sub_1403378d0(sub_140f52c10(), 0);
                v8 = (struct s_140f64ff0_35 *)sub_140f002b0();
                if (v8->f0x68_32 == 0) {
                    v9 = (uint64_t)u"Timed out waiting for connection to %s.";
                    v10 = (uint64_t)&g_141a682c0;
                } else {
                    v9 = (uint64_t)u"Timed out waiting for connection to %s.";
                    v10 = v8->f0x60_64;
                }
            } else {
                if (v6 != 2) {
                    sub_1403378d0(sub_140f52c10(), 0);
                    v11 = (struct s_140f64ff0_33 *)sub_140f002b0();
                    if (v11->f0x68_32 == 0) {
                        v12 = (uint64_t)&g_141a682c0;
                    } else {
                        v12 = v11->f0x60_64;
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 1271, u"Connected to %s.", v12) /* likely */;
                    a1->f0x10_32 = 1;
                    a1->f0x8_64 = (uint64_t)sub_14039d920();
                    return 1;
                }
                sub_1403378d0(sub_140f52c10(), 0);
                v13 = (struct s_140f64ff0_34 *)sub_140f002b0();
                if (v13->f0x68_32 == 0) {
                    v10 = (uint64_t)&g_141a682c0;
                } else {
                    v10 = v13->f0x60_64;
                }
                v9 = (uint64_t)u"Error connecting to %s.";
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 1271, v9, v10) /* likely */;
        }
        v14 = 0;
    } else {
        v15 = sub_14039d920();
        if (1.0 > as_f64((uint64_t)v15) - a1->f0x8_f64) {
            return 0;
        }
        v16 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250ade0 + 40);
        local_28 = 0;
        *(uint32_u *)local_20 = 6;
        *(uint32_u *)&local_20[4] = 6;
        v17 = sub_140324c10(0, 12, 8) /* likely */;
        local_28 = v17;
        v18 = *(uint32_u *)local_20;
        if (v18 != 0) {
            memcpy(v17, u"RLBot", (int64_t)v18 << 1) /* likely */;
        }
        v19 = (void *)((fn_t)v16)(*(uint64_u *)&g_14250ade0, &local_28) /* likely */;
        *(uint64_u *)local_20 = 0;
        v20 = local_28;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
            local_28 = 0;
        }
        if (v19 != NULL) {
            v21 = sub_140ede6c0(a1, v19);
        } else {
            sub_140396550(*(uint64_u *)&g_1423b8e70, 1271, u"Could not create tcp socket.") /* likely */;
            v21 = 0;
        }
        a1->f0x0_64 = v21;
        a1->f0x8_64 = (uint64_t)sub_14039d920();
        v14 = a1->f0x0_64 != 0;
    }
    return v14;
}
