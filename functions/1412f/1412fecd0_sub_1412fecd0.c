/* sub_1412fecd0 @ 0x1412fecd0
 * 239 bytes, 9 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fece9 __chkstk
 *   0x1412fed2b memcpy (import)
 *   0x1412fed3c memcpy (import)
 *   0x1412fed57 (indirect)
 *   0x1412fed7a (indirect)
 *   0x1412fed95 memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412fecd0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412fecd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[8];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[176];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fecd0_0) == 408, "");

// 0x1412fecd0 sub_1412fecd0 (239 bytes)
// likely: the result (heuristic)
int32_t sub_1412fecd0(struct s_1412fecd0_0 *a1, uint64_t a2, uint64_t a3)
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
        ((fn_t)a1->f0x190_64)(a1, v3, v1) /* likely */;
        a1->f0xd8_64 = 0;
        a3 = a3 - v4;
        a2 = a2 + v4;
    }
    v6 = ((fn_t)a1->f0x190_64)() /* likely */;
    if (v6 != 0) {
        memcpy(v3, a3 + (a2 - v6), v6) /* likely */;
        a1->f0xd8_64 = v6;
    }
    return 1;
}
