/* sub_1412ccbb0 @ 0x1412ccbb0
 * source (likely, from 3 reporter calls): crypto\bio\bss_conn.c:256-259
 * 197 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ccbb7 __chkstk
 *   0x1412ccbf5 ordinal_22 (import)
 *   0x1412ccbfe sub_141247130
 *   0x1412ccc20 sub_1411e1720
 *   0x1412ccc36 sub_1411e1720
 *   0x1412ccc3f sub_14122a180
 *   0x1412ccc54 sub_1411e1720
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc4b90 "crypto\\bio\\bss_conn.c"
 * interface:
 *   signature: i32@rax sub_1412ccbb0(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412ccbb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1412ccbb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ccbb0_0) == 72, "");

struct s_1412ccbb0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ccbb0_32) == 40, "");

// 0x1412ccbb0 sub_1412ccbb0 (197 bytes)
// likely: the result (heuristic)
int32_t sub_1412ccbb0(struct s_1412ccbb0_0 *a1)
{
    struct s_1412ccbb0_32 *v1;
    int32_t v2;
    int64_t v3;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1412ccbb0_32 *)a1->f0x40_64;
    if (a1->f0x2c_32 == 0) {
        return 1;
    }
    v2 = a1->f0x38_32;
    if (v2 != -1) {
        if (v1->f0x0_32 != 5) {
            v3 = v2;
        } else {
            ((fn_t)*(uint64_u *)&g_141a4be98)((int64_t)v2, 2) /* likely */;
            v3 = a1->f0x38_32;
        }
        sub_141247130(v3);
        a1->f0x38_32 = 0xffffffff;
    }
    if (v1 != NULL) {
        sub_1411e1720();
        sub_1411e1720();
        sub_14122a180(v1->f0x20_64);
        sub_1411e1720();
    }
    a1->f0x40_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x28_32 = 0;
    return 1;
}
