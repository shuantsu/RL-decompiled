/* sub_1403a3350 @ 0x1403a3350
 * 205 bytes, 9 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a33b6 memcpy (import)
 *   0x1403a33c2 sub_1403a2a40
 *   0x1403a33d9 sub_1403a2a40
 * tail calls:
 *   memcpy
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403a3350(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a3350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a3350_0) == 24, "");

// 0x1403a3350 sub_1403a3350 (205 bytes)
// likely: that there is no result (heuristic)
void sub_1403a3350(struct s_1403a3350_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4, v7;
    int32_t v5, v6, v9;
    void *v8;

    v1 = a1->f0x10_32;
    v2 = a3 << 3;
    v3 = v1 + v2;
    v4 = (v1 >> 3) & 0x3f;
    a1->f0x10_32 = v3;
    if (v3 < v2) {
        a1->f0x14_32 = a1->f0x14_32 + 1;
    }
    a1->f0x14_32 = a1->f0x14_32 + ((uint32_t)a3 >> 29);
    v5 = 64 - v4;
    if ((int32_t)a3 < v5) {
        v6 = 0;
        v7 = v4;
    } else {
        v8 = (void *)a1 + 24;
        memcpy(v8 + v4, a2, 64 - (uint64_t)v4, v2) /* likely */;
        sub_1403a2a40(a1, v8);
        if ((int32_t)(127 - v4) >= (int32_t)a3) {
            v6 = v5;
        } else {
            v9 = v5;
            for (;;) {
                sub_1403a2a40(a1, a2 + v9);
                v6 = v9 + 64;
                if (v9 + 127 < (int32_t)a3) {
                    v9 = v6;
                } else {
                    break;
                }
            }
        }
        v7 = 0;
    }
    memcpy((void *)a1 + 24 + v7, a2 + v6, (int64_t)(int32_t)((uint32_t)a3 - v6)) /* likely */; return;
}
