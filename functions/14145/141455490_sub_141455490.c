/* sub_141455490 @ 0x141455490
 * 480 bytes, 23 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414554a8 sub_1413f1220
 *   0x1414554cb sub_141375290
 *   0x1414554dd sub_141375290
 *   0x141455503 sub_14135f680
 *   0x141455545 sub_14135f720
 *   0x141455568 sub_141450450
 *   0x141455575 sub_1413f0880
 *   0x14145558e sub_1413b1650
 *   0x1414555a0 (indirect)
 *   0x1414555b2 sub_14135f700
 *   0x1414555c1 sub_14135f720
 *   0x1414555e8 (indirect)
 *   0x141455608 (indirect)
 *   0x141455620 sub_141450450
 *   0x14145562b sub_1413f0880
 *   0x141455644 sub_1413b1650
 *   0x141455656 (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141455490(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141455490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141455490_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455490_0) == 64, "");

struct s_141455490_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* struct s_141455490_32 * */
    uint64_t f0x30_64; /* struct s_14135f680_0 * */
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[1];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455490_1) == 68, "");

struct s_141455490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455490_32) == 12, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f0880_0; /* likely: accessed elsewhere (types.h) */

struct s_141455490_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455490_33) == 4, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x141455490 sub_141455490 (480 bytes)
// likely: that there is no result (heuristic)
void sub_141455490(struct s_141455490_0 *a1, struct s_141455490_1 *a2)
{
    uint64_t v1, v11;
    struct s_141455490_33 *v2, *v12;
    uint32_t v3, v13, v19, v23;
    void *v4, *v5, *v14, *v17, *v18, *v20, *v21, *v22, *v24;
    struct s_141455490_32 *v6, *v8;
    struct s_14135f680_0 *v7;
    uint16_t v9, v10;
    struct s_14135f700_0 *v15;
    struct s_14135f720_0 *v16;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_40;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint16_t local_1c;
    uint16_t local_1a;
    uint8_t local_18;
    uint16_t local_16;

    if (sub_1413f1220(a2) == 0) {
        v1 = sub_1413f0880(sub_141450450(a1), a2);
        v2 = (struct s_141455490_33 *)a1->f0x38_64;
        if (v2 != NULL) {
            v3 = v2->f0x0_32;
            v2->f0x0_32 = v3 - 1;
            if (v3 == 1) {
                sub_1413b1650(v2);
                v4 = *(ptr_u *)&g_14251f348;
                VCALL(v4, 12)(v4, v2) /* likely */;
            }
        }
        a1->f0x38_64 = v1;
    } else {
        v5 = (void *)a2->f0x10_64;
        local_58 = 1;
        sub_141375290(&local_50, (void *)a2 + 8, v5);
        sub_141375290(&local_40, (void *)a2 + 24, a2->f0x10_64);
        v6 = (struct s_141455490_32 *)a2->f0x28_64;
        if (v6 != NULL) {
            v6->f0x8_32 = v6->f0x8_32 + 1;
        }
        v7 = (struct s_14135f680_0 *)a2->f0x30_64;
        v8 = (struct s_141455490_32 *)a2->f0x28_64;
        local_30 = (uint64_t)v8;
        if (v7 != NULL) {
            sub_14135f680(v7);
            v8 = (struct s_141455490_32 *)local_30;
        }
        local_28 = a2->f0x30_64;
        local_20 = a2->f0x38_32;
        local_1c = a2->f0x3c_16;
        local_1a = a2->f0x3e_16;
        local_18 = a2->f0x40_8;
        v9 = a2->f0x42_16;
        local_16 = v9;
        if (v8 == NULL) {
            v10 = v9;
        } else {
            sub_14135f720(v8);
            v10 = local_16;
        }
        local_30 = 0;
        local_16 = v10 | 0x200;
        v11 = sub_1413f0880(sub_141450450(a1), &local_58);
        v12 = (struct s_141455490_33 *)a1->f0x38_64;
        if (v12 != NULL) {
            v13 = v12->f0x0_32;
            v12->f0x0_32 = v13 - 1;
            if (v13 == 1) {
                sub_1413b1650(v12);
                v14 = *(ptr_u *)&g_14251f348;
                VCALL(v14, 12)(v14, v12) /* likely */;
            }
        }
        v15 = (struct s_14135f700_0 *)local_28;
        a1->f0x38_64 = v11;
        if (v15 != NULL) {
            sub_14135f700(v15);
        }
        v16 = (struct s_14135f720_0 *)local_30;
        if (v16 != NULL) {
            sub_14135f720(v16);
        }
        v17 = (void *)(local_40 & 0xfffffffffffffffc);
        v18 = v17 + 8;
        v19 = *(uint32_u *)v18;
        *(uint32_u *)v18 = v19 - 1;
        if (v19 == 1) {
            v20 = *(ptr_u *)&g_14251f348;
            VCALL(v20, 12)(v20, v17) /* likely */;
        }
        v21 = (void *)(local_50 & 0xfffffffffffffffc);
        v22 = v21 + 8;
        v23 = *(uint32_u *)v22;
        *(uint32_u *)v22 = v23 - 1;
        if (v23 == 1) {
            v24 = *(ptr_u *)&g_14251f348;
            VCALL(v24, 12)(v24, v21) /* likely */;
            return;
        }
    }
    return;
}
