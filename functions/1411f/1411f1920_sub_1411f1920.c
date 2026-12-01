/* sub_1411f1920 @ 0x1411f1920
 * source (likely, from 2 reporter calls): d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\crypto\err\err_local.h:86-88
 * 279 bytes, 14 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f1927 __chkstk
 *   0x1411f192f sub_1411e9750
 *   0x1411f19f8 sub_1411e1720
 *   0x1411f1a1a sub_1411e1720
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65910 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3..."
 * interface:
 *   signature: void sub_1411f1920()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f1920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[832];
    uint32_t f0x340_32;
    uint32_t f0x344_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f1920_32) == 840, "");

// 0x1411f1920 sub_1411f1920 (279 bytes)
// likely: that there is no result (heuristic)
void sub_1411f1920(void)
{
    struct s_1411f1920_32 *v1;
    int32_t v2, v3, v5;
    uint32_t v4, v6;
    uint64_t v7;
    void *v8, *v9, *v10, *v11, *v12;

    __chkstk();
    v1 = (struct s_1411f1920_32 *)sub_1411e9750() /* likely */;
    if (v1 == NULL) {
        return;
    }
    v2 = (v1->f0x340_32 + 1) & 0x8000000f;
    if (v2 > -1) {
        v3 = v2;
    } else {
        v3 = ((uint32_t)(v2 - 1) | 0xfffffff0) + 1;
    }
    v1->f0x340_32 = v3;
    v4 = v1->f0x344_32;
    if ((uint32_t)v3 == v4) {
        v5 = (v4 + 1) & 0x8000000f;
        if (v5 > -1) {
            v6 = v5;
        } else {
            v6 = ((uint32_t)(v5 - 1) | 0xfffffff0) + 1;
        }
        v1->f0x344_32 = v6;
    }
    v7 = v3;
    v8 = (void *)v1 + (v7 << 2);
    v9 = v8 + 448;
    if ((*(uint8_t *)v9 & 1) == 0) {
        v10 = (void *)v1 + (v7 << 3);
        *(uint64_u *)(v10 + 192) = 0;
        *(uint64_u *)(v10 + 320) = 0;
        *(uint32_u *)v9 = 0;
    } else {
        v11 = *(ptr_u *)((void *)v1 + (v7 << 3) + 192);
        if (v11 != NULL) {
            *(uint8_t *)v11 = 0;
            *(uint32_u *)v9 = 1;
        }
    }
    *(uint32_u *)(v8 + 64) = 0;
    *(uint32_u *)v8 = 0;
    *(uint32_u *)(v8 + 128) = 0;
    *(uint32_u *)(v8 + 640) = 0xffffffff;
    v12 = (void *)v1 + (v7 << 3);
    sub_1411e1720();
    *(uint64_u *)(v12 + 512) = 0;
    sub_1411e1720();
    *(uint64_u *)(v12 + 704) = 0;
    return;
}
