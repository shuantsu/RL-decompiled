/* sub_1414462e0 @ 0x1414462e0
 * 321 bytes, 17 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414462f2 (indirect)
 *   0x141446325 (indirect)
 *   0x14144632e sub_1413a4f60
 *   0x14144636b (indirect)
 *   0x141446376 sub_1413a4f60
 *   0x1414463bb (indirect)
 *   0x1414463e7 sub_141446710
 *   0x1414463f5 sub_1413a4540
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1414462e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414462e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* struct s_1414462e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414462e0_1) == 184, "");

struct s_1414462e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414462e0_32) == 8, "");

struct s_1414462e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414462e0_33) == 344, "");

// 0x1414462e0 sub_1414462e0 (321 bytes)
// likely: the result (heuristic)
int8_t sub_1414462e0(void *a1, struct s_1414462e0_1 *a2)
{
    uint8_t v1, v8;
    uint64_t v2, v3, v4, v7;
    uint32_t v5, v9;
    struct s_1414462e0_32 *v6;
    struct s_1414462e0_33 *v10;
    void *v11;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (uint8_t)VCALL(a1, 3)(a1) /* likely */;
    if ((v1 & 0x10) == 0) {
        return 0;
    }
    local_58 = 0;
    local_50 = 0;
    v2 = VCALL(a1, 5)(a1, &local_58) /* likely */;
    v3 = sub_1413a4f60(a2);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = (uint64_t)&local_58;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)v4;
        if (v6 == NULL) goto continue_b8;
        if ((uint32_t)VCALL(v6, 3)(v6) /* likely */ != 6) goto continue_b8;
        v7 = sub_1413a4f60(*(uint64_u *)v4);
        if ((uint8_t)v7 == 0) {
            v8 = 0;
            break;
        }
    continue_b8:
        v9 = v5 + 1;
        if (v9 >= 2) {
            v10 = (struct s_1414462e0_33 *)a2->f0xb0_64;
            *(uint128_u *)local_38 = 0;
            v11 = (void *)v10->f0x150_64;
            *(uint128_u *)local_28 = 0;
            if (v11 != NULL) {
                VCALL(v11, 2)(v11, local_38) /* likely */;
                local_48 = *(uint64_u *)local_28;
                local_40 = *(uint64_u *)&local_38[8];
            }
            sub_141446710(a1, &local_48, a2, &local_58, (uint32_t)v2) /* likely */;
            if ((v1 & 0x20) == 0) {
                sub_1413a4540(a2);
            }
            return 1;
        }
        v4 = v4 + 8;
        v5 = v9;
    }
    return v8;
}
