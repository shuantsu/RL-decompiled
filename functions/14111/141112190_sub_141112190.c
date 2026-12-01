/* sub_141112190 @ 0x141112190
 * 473 bytes, 30 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411121bd sub_14110f1f0
 *   0x1411121fb sub_14110de20
 *   0x14111223d sub_14110dd30
 *   0x14111231b sub_14110de90
 *   0x141112325 sub_141110790
 *   0x141112332 sub_14110ff10
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141112190(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14110e930_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141112190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[19036];
    uint64_t f0x4a64_64;
    uint32_t f0x4a6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141112190_0) == 19056, "");

struct s_141112190_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141112190_1) == 104, "");

// 0x141112190 sub_141112190 (473 bytes)
// likely: that there is no result (heuristic)
void sub_141112190(struct s_141112190_0 *a1, struct s_141112190_1 *a2)
{
    int32_t v1, v2, v3, v4, v5, v7, v8, v9, v10;
    uint32_t v6;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[100];
    uint32_t local_34;

    if (a2->f0x64_32 != a1->f0x4_32) {
        sub_14110f1f0(a1);
    }
    a1->f0x4a64_64 = 0;
    a1->f0x4a6c_32 = 0;
    v1 = a2->f0x60_32;
    v2 = v1 % 512;
    v3 = v1 / 512;
    sub_14110de20(a2, 0xffffffff);
    v4 = (v2 != 0) + (uint32_t)v3;
    if (v4 < 1) {
        return;
    }
    v5 = v1;
    v6 = 0;
    v7 = v4;
    do {
        v8 = v5 < 513 ? v5 : 512;
        sub_14110dd30(local_98, a2, v6, v8 * a2->f0x64_32);
        v9 = local_34;
        if (v9 < 1) {
            local_d8 = 0;
        } else {
            local_d8 = (uint64_t)a1 + 0x5044;
        }
        if (v9 < 2) {
            local_d0 = 0;
        } else {
            local_d0 = (uint64_t)a1 + 0x5844;
        }
        if (v9 < 3) {
            local_c8 = 0;
        } else {
            local_c8 = (uint64_t)a1 + 0x6044;
        }
        if (v9 < 4) {
            local_c0 = 0;
        } else {
            local_c0 = (uint64_t)a1 + 0x6844;
        }
        if (v9 < 5) {
            local_b8 = 0;
        } else {
            local_b8 = (uint64_t)a1 + 0x7044;
        }
        if (v9 < 6) {
            local_b0 = 0;
        } else {
            local_b0 = (uint64_t)a1 + 0x7844;
        }
        if (v9 < 7) {
            local_a8 = 0;
        } else {
            local_a8 = (uint64_t)a1 + 0x8044;
        }
        if (v9 < 8) {
            local_a0 = 0;
        } else {
            local_a0 = (uint64_t)a1 + 0x8844;
        }
        sub_14110de90((void *)a1 + 0x9148, (uint32_t)v9, &local_d8, (uint32_t)(v9 * v8));
        sub_141110790(a1, (uint32_t)v8);
        sub_14110ff10(a1, local_98);
        v10 = v7 - 1;
        v5 = v5 - v8;
        v6 = v6 + v8;
        v7 = v10;
    } while (v7 > 0);
    return;
}
