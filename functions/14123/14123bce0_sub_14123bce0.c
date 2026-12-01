/* sub_14123bce0 @ 0x14123bce0
 * 183 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123bcf1 __chkstk
 *   0x14123bd12 sub_1411f30a0
 *   0x14123bd21 sub_1402790a0
 *   0x14123bd2c sub_14123a3c0
 *   0x14123bd5c sub_141217ae0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14123bce0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123bce0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14123bce0_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123bce0_1) == 40, "");

struct s_14123bce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402790a0_0 * */
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123bce0_32) == 112, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14123bce0 sub_14123bce0 (183 bytes)
// likely: the result (heuristic)
uint64_t sub_14123bce0(void *a1, struct s_14123bce0_1 *a2)
{
    uint64_t v1, v4;
    void *v2;
    struct s_14123bce0_32 *v3;
    uint32_t v5;

    __chkstk();
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        return v1;
    }
    v2 = (void *)sub_1411f30a0(a1);
    v3 = (struct s_14123bce0_32 *)a2->f0x0_64;
    v4 = sub_1402790a0(v3->f0x60_64);
    if (v4 == sub_14123a3c0(v2)) {
        v1 = v3->f0x68_64;
    } else {
        v5 = a2->f0x8_32;
        a2->f0x10_64 = (uint64_t)a1;
        if ((uint32_t)sub_141217ae0(v3->f0x60_64, v3->f0x68_64, v5, sub_14123bde0, a2) /* likely */ == 0) {
            return 0;
        }
        v1 = a2->f0x20_64;
    }
    a2->f0x18_64 = v1;
    return v1;
}
