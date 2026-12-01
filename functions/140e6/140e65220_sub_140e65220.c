/* sub_140e65220 @ 0x140e65220
 * 276 bytes, 17 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e652e2 memmove (import)
 *   0x140e65326 sub_140cfb430
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e65220(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e65150_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140cfb430_0; /* likely: accessed elsewhere (types.h) */

struct s_140e65220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e65220_0) == 204, "");

// 0x140e65220 sub_140e65220 (276 bytes)
// likely: that there is no result (heuristic)
void sub_140e65220(struct s_140e65220_0 *a1, struct s_140cfb430_0 *a2)
{
    int32_t v1, v2, v5, v8;
    int64_t v3;
    uint32_t v4, v6;
    void *v7;
    uint64_t v9;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0xc8_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = *(uint64_u *)a1->f0xc0_64 != (uint64_t)a2;
    v5 = 0;
    do {
        v3 = v3 + 1;
        v6 = v2 + 1;
        v7 = (void *)(a1->f0xc0_64 + (v3 << 3));
        while (v3 < v1) {
            if (v4 != (*(uint64_u *)v7 != (uint64_t)a2)) break;
            v6 = v6 + 1;
            v3 = v3 + 1;
            v7 = v7 + 8;
        }
        v8 = v6 - v2;
        if (v4 == 0) goto continue_b11;
        if (v5 != v2) {
            v9 = a1->f0xc0_64;
            memmove(v9 + ((int64_t)v5 << 3), v9 + ((int64_t)v2 << 3), (int64_t)v8 << 3) /* likely */;
        }
        v5 = v5 + v8;
    continue_b11:
        v2 = v6;
        v4 = v4 ^ 1;
    } while (v3 < v1);
    a1->f0xc8_32 = v5;
    if (v1 != v5) {
        sub_140cfb430(a2, 1);
    }
    return;
}
