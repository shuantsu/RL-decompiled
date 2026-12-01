/* sub_140921a50 @ 0x140921a50
 * 234 bytes, 8 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140921a7a sub_140920d10
 *   0x140921a86 sub_14091bee0
 *   0x140921ac4 sub_140911fa0
 *   0x140921adb sub_14091bee0
 *   0x140921b17 sub_140911b60
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140921a50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14091b150_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140911b60_1; /* likely: accessed elsewhere (types.h) */

struct s_140921a50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140921a50_2) == 12, "");

struct s_140921a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140921a50_0) == 88, "");

// 0x140921a50 sub_140921a50 (234 bytes)
// likely: that there is no result (heuristic)
void sub_140921a50(struct s_140921a50_0 *a1, struct s_140911b60_1 *a2, struct s_140921a50_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    int32_t v2, v5, v7, v8, v10, v12;
    uint64_t v3, v6, v11;
    int64_t v4;
    void *v9;

    v1 = a5;
    sub_140920d10(a1, a3);
    sub_14091bee0(a1, a3->f0x8_32);
    v2 = a3->f0x8_32;
    v3 = (uint64_t)a1 + 64;
    if (v2 < 1) {
        v4 = (uint32_t)v2;
    } else {
        v5 = 0;
        do {
            v6 = a1->f0x50_64;
            sub_140911fa0(a1, a2, v1, ((v6 == 0 ? v3 : 0) | v6) + ((int64_t)v5 << 4));
            v7 = a3->f0x8_32;
            v8 = v5 + 1;
            v5 = v8;
        } while (v5 < v7);
        v4 = (uint32_t)v7;
    }
    v9 = (void *)a1 + 16;
    sub_14091bee0(v9, v4);
    if (a4 != 0 && (int32_t)a3->f0x8_32 >= 1) {
        v10 = 0;
        do {
            v11 = a1->f0x50_64;
            sub_140911b60(v9, a2, 0, ((v11 == 0 ? v3 : 0) | v11) + ((int64_t)v10 << 4));
            v12 = v10 + 1;
            v10 = v12;
        } while (v10 < (int32_t)a3->f0x8_32);
    }
    return;
}
