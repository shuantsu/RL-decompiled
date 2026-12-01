/* sub_14133bf00 @ 0x14133bf00
 * 196 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133bf10 __chkstk
 *   0x14133bf2f sub_141215d50
 *   0x14133bf49 ENGINE_finish
 *   0x14133bf5f sub_141215d50
 *   0x14133bf73 ENGINE_by_id
 *   0x14133bf83 ENGINE_init
 *   0x14133bf8d sub_1412348a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5aa10 "properties"
 *   0x141f81428 "engine"
 * interface:
 *   signature: i32@rax sub_14133bf00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133bf00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133bf00_32) == 24, "");

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

struct s_14133bf00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133bf00_33) == 24, "");

// 0x14133bf00 sub_14133bf00 (196 bytes)
// likely: the result (heuristic)
int32_t sub_14133bf00(void *a1, void *a2, void *a3)
{
    struct s_14133bf00_32 *v1;
    struct s_14133bf00_33 *v2;
    struct s_141228be0_0 *v3;
    uint64_t v4;

    __chkstk();
    *(uint64_u *)a2 = 0;
    v1 = (struct s_14133bf00_32 *)sub_141215d50(a1, "properties");
    if (v1 != NULL) {
        if (v1->f0x8_32 != 4) {
            return 0;
        }
        *(uint64_u *)a2 = v1->f0x10_64;
    }
    ENGINE_finish(*(uint64_u *)a3);
    *(uint64_u *)a3 = 0;
    v2 = (struct s_14133bf00_33 *)sub_141215d50(a1, "engine");
    if (v2 == NULL) {
        return 1;
    }
    if (v2->f0x8_32 != 4) {
        return 0;
    }
    v3 = (struct s_141228be0_0 *)ENGINE_by_id(v2->f0x10_64);
    *(ptr_u *)a3 = v3;
    if (v3 == NULL) {
        return 0;
    }
    v4 = ENGINE_init(v3);
    sub_1412348a0(*(uint64_u *)a3);
    if ((uint32_t)v4 == 0) {
        *(uint64_u *)a3 = 0;
        return 0;
    }
    return 1;
}
