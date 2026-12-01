/* sub_140b06070 @ 0x140b06070
 * 181 bytes, 13 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b060f6 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b06070(i64 a0@rcx, i32 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b06070_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b06070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06070_0) == 652, "");

// 0x140b06070 sub_140b06070 (181 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140b06070(struct s_140b06070_0 *a1, int32_t a2, uint64_t a3)
{
    uint64_t v1;
    int32_t v2, v4;
    void *v3, *v5;

    if (a2 < 0 || a2 >= (int32_t)a1->f0x288_32) {
        if (a2 != -1) {
            return;
        }
        if ((int32_t)a1->f0x288_32 < 1) {
            return;
        }
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0x280_64);
            if (v3 != NULL) {
                VCALL(v3, 37)(v3, (uint32_t)a3) /* likely */;
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)a1->f0x288_32);
    } else {
        v5 = *(ptr_u *)(a1->f0x280_64 + ((int64_t)a2 << 3));
        if (v5 != NULL) {
            VCALL(v5, 37)(v5, (uint32_t)a3, a3) /* likely */; return;
        }
    }
    return;
}
