/* sub_14139add0 @ 0x14139add0
 * 290 bytes, 15 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139aded sub_1413b3b10
 *   0x14139ae25 (indirect)
 *   0x14139ae72 sub_1413b3ef0
 *   0x14139aea3 sub_1413be9f0
 *   0x14139aec9 sub_14137f310
 *   0x14139aedb (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14139add0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14139add0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413be9f0_0 * */
    uint8_t _pad_0x40[984];
    uint64_t f0x418_64; /* struct s_14139add0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139add0_0) == 1056, "");

struct s_14139add0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139add0_32) == 104, "");

struct s_1413be9f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14139add0 sub_14139add0 (290 bytes)
// likely: that there is no result (heuristic)
void sub_14139add0(struct s_14139add0_0 *a1)
{
    struct s_14139add0_32 *v1, *v3, *v8;
    uint64_t v2;
    void *v4, *v6, *v12;
    int32_t v5, v9;
    int64_t v7;
    uint32_t v10;
    uint8_t v11;

    v1 = (struct s_14139add0_32 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    v2 = sub_1413b3b10(v1);
    v3 = (struct s_14139add0_32 *)a1->f0x418_64;
    if (v3 == NULL) {
        v3 = (void *)a1 + 80;
    }
    v4 = *(ptr_u *)&g_14251f348;
    v5 = v3->f0x50_32 - v3->f0x54_32 - v3->f0x4c_32 + (uint32_t)v2;
    v6 = (void *)VCALL(v4, 10)(v4, (int64_t)(v5 + 1), 0) /* likely */;
    if (v6 == NULL) {
        return;
    }
    if (v5 >= 1) {
        v7 = 0;
        do {
            v8 = (struct s_14139add0_32 *)a1->f0x418_64;
            if (v8 == NULL) {
                v8 = (void *)a1 + 80;
            }
            v9 = v8->f0x50_32 - v8->f0x4c_32;
            v8->f0x29_8 = 0;
            if (v9 <= 0) {
                sub_1413b3ef0(v8);
            }
            v10 = v8->f0x4c_32;
            v11 = *(uint8_t *)(v10 + v8->f0x60_64);
            v8->f0x4c_32 = v10 + 1;
            *(uint8_t *)(v6 + v7) = v11;
            v7 = v7 + 1;
        } while (v7 < v5);
    }
    sub_1413be9f0(a1->f0x38_64, v6, (uint32_t)v5);
    *(uint8_t *)(v6 + (v5 < 255 ? v5 : 255)) = 0;
    sub_14137f310();
    v12 = *(ptr_u *)&g_14251f348;
    VCALL(v12, 12)(v12, v6) /* likely */;
    return;
}
