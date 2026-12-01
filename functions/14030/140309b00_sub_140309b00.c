/* sub_140309b00 @ 0x140309b00
 * 178 bytes, 13 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140309b13 sub_140309bc0
 *   0x140309b69 sub_1402d7bd0
 *   0x140309b94 sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423db700 g_1423db700 read|write 8
 *   0x1423db708 g_1423db708 read|write 4
 *   0x1423db70c g_1423db70c read|write 4
 * interface:
 *   signature: void sub_140309b00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140309b00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140309bc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140309b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309b00_0) == 404, "");

// 0x140309b00 sub_140309b00 (178 bytes)
// likely: that there is no result (heuristic)
void sub_140309b00(struct s_140309b00_0 *a1, struct s_140309bc0_2 *a2)
{
    void *v1, *v3;
    int32_t v2, v4, v5, v6, v7;
    uint64_t v8;

    sub_140309bc0(a1, (void *)a1 + 392, a2);
    if (a1->f0x190_32 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1423db700;
    v2 = *(uint32_u *)&g_1423db708;
    if (v2 >= 1) {
        v3 = v1;
        v4 = 0;
        do {
            if (*(uint64_u *)v3 == (uint64_t)a1) {
                return;
            }
            v5 = v4 + 1;
            v3 = v3 + 8;
            v4 = v5;
        } while (v4 < v2);
    }
    v6 = *(uint32_u *)&g_1423db70c;
    v7 = v2 + 1;
    *(uint32_u *)&g_1423db708 = v7;
    if (v7 > v6) {
        v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
        v1 = *(ptr_u *)&g_1423db700;
        *(uint32_u *)&g_1423db70c = v8;
        if (v1 != NULL || (int32_t)v8 >= 1) {
            v1 = (void *)sub_140324c10(v1, (uint32_t)(v8 << 3), 8) /* likely */;
            *(ptr_u *)&g_1423db700 = v1;
        }
    }
    *(ptr_u *)(v1 + ((int64_t)v2 << 3)) = a1;
    return;
}
