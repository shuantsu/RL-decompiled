/* sub_1412a5250 @ 0x1412a5250
 * 257 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a526b __chkstk
 *   0x1412a52ad memcpy (import)
 *   0x1412a52be memcpy (import)
 *   0x1412a52dc sub_140080a60
 *   0x1412a5306 sub_140080a60
 *   0x1412a5325 memcpy (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412a5250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a5250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[8];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a5250_0) == 224, "");

// 0x1412a5250 sub_1412a5250 (257 bytes)
// likely: the result (heuristic)
int32_t sub_1412a5250(struct s_1412a5250_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v6;
    void *v3, *v5;

    __chkstk();
    v1 = a1->f0xc8_64;
    if (a3 == 0) {
        return 1;
    }
    v2 = a1->f0xd8_64;
    if (v2 == 0) {
        v3 = (void *)a1 + 224;
    } else {
        v3 = (void *)a1 + 224;
        v4 = v1 - v2;
        v5 = v3 + v2;
        if (a3 < v4) {
            memcpy(v5) /* likely */;
            a1->f0xd8_64 = a1->f0xd8_64 + a3;
            return 1;
        }
        memcpy(v5, a2, v4) /* likely */;
        sub_140080a60(a1, v3, v1, v1);
        a1->f0xd8_64 = 0;
        a3 = a3 - v4;
        a2 = a2 + v4;
    }
    if (a3 < v1) {
        v6 = a3;
    } else {
        v6 = sub_140080a60(a1, a2, a3, v1);
    }
    if (v6 != 0) {
        memcpy(v3, a2 - v6 + a3) /* likely */;
        a1->f0xd8_64 = v6;
    }
    return 1;
}
