/* sub_1414eec80 @ 0x1414eec80
 * 342 bytes, 19 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414eecc2 strchr (import)
 *   0x1414eecd2 strchr (import)
 *   0x1414eece2 strchr (import)
 *   0x1414eecfc sub_1415005f0
 *   0x1414eed68 sub_1414f0a40
 *   0x1414eed8c sub_1414d8df0
 *   0x1414eedb1 sub_14150d4a0
 *   0x1414eedc8 sub_1414e77a0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021090 " GetVariable failed: can't resolve the path \"%s\""
 * interface:
 *   signature: i64@rax sub_1414eec80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_1414eec80_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64; /* struct s_1414d8df0_0 * */
            uint8_t f0x28_8;
            uint8_t _pad_0x29[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eec80_1) == 44, "");

struct s_14150d4a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414eec80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eec80_32) == 32, "");

struct s_1414d8df0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414eec80 sub_1414eec80 (342 bytes)
// likely: the result (heuristic)
uint64_t sub_1414eec80(struct s_14150d4a0_0 *a1, struct s_1414eec80_1 *a2)
{
    void *v1;
    struct s_1414eec80_32 *v2;
    uint32_t v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10;
    uint8_t v11, v12, v13;
    struct s_1414d8df0_0 *v14;
    uint8_t local_58;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (void *)a2->f0x0_64;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x1c_32 >> 25;
    if (((uint8_t)v3 & 1) != 0) {
        v4 = sub_1415005f0(a1, a2) /* likely */;
        return v4;
    }
    if ((v2->f0x1c_32 & 0x4000000) == 0) {
        v5 = v2->f0x0_64;
        v6 = strchr(v5, 58, v3) /* likely */;
        if (v6 == 0) {
            v7 = strchr(v5, (uint32_t)(v6 + 47)) /* likely */;
            if (v7 == 0) {
                if (strchr(v5, (uint32_t)(v7 + 46)) /* likely */ == 0) {
                    v8 = *(uint64_u *)v1 + 28;
                    *(uint32_u *)v8 = *(uint32_u *)v8 | 0x6000000;
                    v4 = sub_1415005f0(a1, a2) /* likely */;
                    return v4;
                }
            }
        }
        v9 = *(uint64_u *)v1 + 28;
        *(uint32_u *)v9 = *(uint32_u *)v9 | 0x4000000;
    }
    local_38 = a2->f0x0_64;
    local_30 = a2->f0x8_64;
    local_28 = a2->f0x10_64;
    local_20 = a2->f0x18_64;
    local_18 = (uint64_t)&local_58;
    local_10 = a2->f0x28_32;
    local_58 = 0;
    v10 = sub_1414f0a40(a1, &local_38, 0, 0) /* likely */;
    v11 = local_58;
    v12 = v10;
    if (v11 == 0 || v11 == 10) {
        if ((a2->f0x28_8 & 4) != 0) {
            v13 = v11;
        } else {
            sub_14150d4a0(a1, " GetVariable failed: can't resolve the path \"%s\"", *(uint64_u *)*(uint64_u *)a2->f0x0_64) /* likely */;
            v13 = local_58;
        }
        v12 = 0;
    } else {
        v14 = (struct s_1414d8df0_0 *)a2->f0x20_64;
        if (v14 == NULL) {
            v13 = v11;
        } else {
            sub_1414d8df0(v14, &local_58);
            v13 = local_58;
        }
    }
    if (v13 >= 5) {
        sub_1414e77a0(&local_58);
    }
    return v12;
}
