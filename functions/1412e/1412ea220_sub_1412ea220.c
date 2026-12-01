/* sub_1412ea220 @ 0x1412ea220
 * 127 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ea22b __chkstk
 *   0x1412ea269 memset (import)
 *   0x1412ea27b sub_1412ea3a0
 * structure: 3 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412ea220(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412ea220_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ea220_1) == 32, "");

struct s_1412ea220_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ea220_0) == 16, "");

// 0x1412ea220 sub_1412ea220 (127 bytes)
// likely: the result (heuristic)
int32_t sub_1412ea220(struct s_1412ea220_0 *a1, struct s_1412ea220_1 *a2)
{
    uint32_t v1, v2, v3;
    void *v4;

    __chkstk();
    v1 = a2->f0x0_32;
    v2 = a2->f0x1c_32;
    if (v1 != 0) {
        if (v2 != 2) {
            v3 = v1;
        } else {
            *(uint8_t *)((void *)a2 + v1 + 4) = 128;
            v3 = v1 + 1;
        }
    } else {
        if (v2 != 2) goto L_b5;
        *(uint8_t *)((void *)a2 + v1 + 4) = 128;
        v3 = v1 + 1;
    }
    v4 = (void *)a2 + 4;
    memset(v4 + v3, 0, 8 - v3) /* likely */;
    sub_1412ea3a0(a2, v4, 8);
L_b5:
    a1->f0x0_64 = a2->f0xc_64;
    a1->f0x8_64 = a2->f0x14_64;
    return 1;
}
