/* sub_141274340 @ 0x141274340
 * source (likely, from 2 reporter calls): crypto\ec\ecp_nistz256.c:1268-1270
 * 95 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127434b __chkstk
 *   0x141274376 sub_1411e1720
 *   0x14127437f sub_1411ecb70
 *   0x141274394 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9b8b8 "crypto\\ec\\ecp_nistz256.c"
 * interface:
 *   signature: void sub_141274340(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141274320_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141274340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141274340_0) == 48, "");

// 0x141274340 sub_141274340 (95 bytes)
// likely: that there is no result (heuristic)
void sub_141274340(struct s_141274340_0 *a1)
{
    int32_t v1;

    if (a1 != NULL) {
        __chkstk();
        v1 = a1->f0x20_32;
        a1->f0x20_32 = v1 - 1;
        if (v1 <= 1) {
            sub_1411e1720();
            sub_1411ecb70(a1->f0x28_64);
            sub_1411e1720();
        }
    }
    return;
}
