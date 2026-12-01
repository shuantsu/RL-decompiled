/* sub_1406f0250 @ 0x1406f0250
 * 192 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f029b sub_140324c10
 *   0x1406f02b7 memset (import)
 *   0x1406f02e5 (indirect)
 *   0x1406f02ff sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c7a738 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1406f0250(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7a738; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x320_32 */

struct s_1406f0250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint32_t f0x2d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f0250_32) == 732, "");

// 0x1406f0250 sub_1406f0250 (192 bytes)
// likely: that there is no result (heuristic)
void sub_1406f0250(struct class_141c7a738 *this)
{
    struct s_1406f0250_32 *v1;
    int32_t v2;
    uint64_t v3, v5;
    uint32_t v4;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (struct s_1406f0250_32 *)this->f0x288_64;
    if (v1 == NULL) {
        return;
    }
    this->f0x320_32 = this->f0x320_32 | 2;
    v2 = v1->f0x2d8_32;
    local_18 = 0;
    *(uint32_u *)local_10 = v2;
    *(uint32_u *)&local_10[4] = v2;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)v2, 8) /* likely */;
        local_18 = v3;
    }
    memset(v3, (this->f0x320_32 >> 2) & 1, (uint32_t)v2) /* likely */;
    v4 = this->f0x320_32;
    if ((uint8_t)(v4 & 0x14) == 20) {
        this->f0x320_32 = v4 & 0xfffffff7;
    }
    this->vt->vf188(this, &local_18, 1) /* likely */;
    *(uint64_u *)local_10 = 0;
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
