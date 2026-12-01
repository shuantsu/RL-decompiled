/* sub_1417206f0 @ 0x1417206f0
 * 308 bytes, 18 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172070b sub_14171cd30
 *   0x141720733 lstrlenA (import)
 *   0x14172074f sub_14171e140
 *   0x141720774 sub_141716ad0
 *   0x141720782 sub_14170d780
 *   0x1417207a4 sub_141716ad0
 *   0x1417207b2 sub_14170d780
 *   0x1417207f9 sub_141716ad0
 *   0x141720804 sub_141716d90
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417206f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_1417206f0_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417206f0_2) == 1, "");

struct s_1417206f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[596];
    uint32_t f0x254_32;
    uint8_t _pad_0x258[600];
    uint32_t f0x4b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417206f0_0) == 1204, "");

struct s_140008300_1; /* likely: accessed elsewhere (types.h) */

// 0x1417206f0 sub_1417206f0 (308 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1417206f0(struct s_1417206f0_0 *a1, void *a2, struct s_1417206f0_2 *a3, uint64_t a4)
{
    uint64_t v1, v3, v4;
    bool v2, v6, v7;
    struct s_140008300_1 *v5;
    uint32_t v8;
    uint8_t local_18[8];

    v1 = sub_14171cd30(a1, a2, local_18);
    if (v1 == 0) {
        return;
    }
    v2 = a3 == NULL;
    if (v2 || a3->f0x0_8 == 0) {
        v3 = 0;
    } else {
        v3 = (int32_t)lstrlenA(a3) /* likely */;
    }
    v4 = v1 + 1;
    sub_14171e140(a1, 0x74455874, (uint32_t)v4 + (uint32_t)v3);
    v5 = *(ptr_u *)local_18;
    v6 = a1 == NULL;
    if (!v6 && v5 != NULL && v1 != -1) {
        sub_141716ad0(a1);
        sub_14170d780(a1, v5, v4);
    }
    v7 = v3 == 0;
    if (!v7) {
        if (v6) {
            sub_141716d90(a1, v5);
            return;
        }
        if (!v2 && !v7) {
            sub_141716ad0(a1);
            sub_14170d780(a1, a3, v3);
        }
    }
    if (!v6) {
        v8 = a1->f0x254_32;
        *(uint8_t *)&local_18[3] = v8;
        *(uint8_t *)local_18 = (uint8_t)(v8 >> 24);
        *(uint8_t *)&local_18[1] = (uint8_t)(v8 >> 16);
        *(uint8_t *)&local_18[2] = (uint8_t)(v8 >> 8);
        a1->f0x4b0_32 = 130;
        sub_141716ad0(a1);
    }
    sub_141716d90(a1, v5);
    return;
}
