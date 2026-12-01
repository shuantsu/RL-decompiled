/* sub_1411ffb00 @ 0x1411ffb00
 * 224 bytes, 20 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ffb0b __chkstk
 *   0x1411ffb55 sub_1411ff430
 *   0x1411ffb70 sub_1411ff430
 *   0x1411ffbaf memcmp (import)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411ffb00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411ffb00_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1411ffb00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ffb00_1) == 36, "");

struct s_1411ffb00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ffb00_0) == 36, "");

// 0x1411ffb00 sub_1411ffb00 (224 bytes)
// likely: the result (heuristic)
int32_t sub_1411ffb00(struct s_1411ffb00_0 *a1, struct s_1411ffb00_1 *a2)
{
    int32_t v1, v3, v8;
    uint32_t v2;
    bool v4, v7;
    uint64_t v5, v6, v9;

    __chkstk();
    if (a2 == NULL) {
        return a1 != NULL;
    }
    if (a1 == NULL) {
        return 0xffffffff;
    }
    if (a1->f0x18_64 == 0 || a1->f0x8_32 != 0) {
        if ((int32_t)sub_1411ff430(a1, 0) < 0) {
            return 0xfffffffe;
        }
    }
    if (a2->f0x18_64 == 0 || a2->f0x8_32 != 0) {
        if ((int32_t)sub_1411ff430(a2, 0) < 0) {
            return 0xfffffffe;
        }
    }
    v1 = a1->f0x20_32;
    v2 = a2->f0x20_32;
    v3 = v1 - v2;
    v4 = (uint32_t)v1 != v2;
    if (!v4 && v1 == 0) {
        return v1;
    }
    v5 = a1->f0x18_64;
    if (v5 == 0) {
        return 0xfffffffe;
    }
    v6 = a2->f0x18_64;
    if (v6 == 0) {
        return 0xfffffffe;
    }
    if (v4) {
        v7 = v3 < 0;
        v8 = v3;
    } else {
        v9 = memcmp(v5, v6, (int64_t)v1) /* likely */;
        v7 = (v9 >> 31) & 1;
        v8 = v9;
    }
    if (!v7) {
        return v8 > 0;
    }
    return 0xffffffff;
}
