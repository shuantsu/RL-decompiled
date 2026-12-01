/* sub_1411e87e0 @ 0x1411e87e0
 * source (likely, from 2 reporter calls): d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\crypto\err\err_local.h:86-88
 * 263 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e87e7 __chkstk
 *   0x1411e87ef sub_1411e9750
 *   0x1411e8888 sub_1411e1720
 *   0x1411e88a8 sub_1411e1720
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65910 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3..."
 * interface:
 *   signature: void sub_1411e87e0()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e87e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e87e0_32) == 840, "");

struct s_1411e87e0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[191];
            uint32_t f0xc0_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e87e0_33) == 196, "");

// 0x1411e87e0 sub_1411e87e0 (263 bytes)
// likely: that there is no result (heuristic)
void sub_1411e87e0(void)
{
    struct s_1411e87e0_32 *v1;
    struct s_1411e87e0_33 *v2;
    void *v3, *v5;
    uint64_t v4;

    __chkstk();
    v1 = (struct s_1411e87e0_32 *)sub_1411e9750();
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1 + 448;
    v3 = (void *)v1 + 192;
    v4 = 16;
    do {
        if ((v2->f0x0_8 & 1) == 0) {
            *(uint64_u *)v3 = 0;
            *(uint64_u *)(v3 + 128) = 0;
            v2->f0x0_32 = 0;
        } else {
            v5 = *(ptr_u *)v3;
            if (v5 != NULL) {
                *(uint8_t *)v5 = 0;
                v2->f0x0_32 = 1;
            }
        }
        *(uint32_u *)((void *)v2 - 384) = 0;
        *(uint32_u *)((void *)v2 - 448) = 0;
        *(uint32_u *)((void *)v2 - 320) = 0;
        v2->f0xc0_32 = 0xffffffff;
        sub_1411e1720();
        *(uint64_u *)(v3 + 320) = 0;
        sub_1411e1720();
        *(uint64_u *)(v3 + 512) = 0;
        v2 = (void *)v2 + 4;
        v3 = v3 + 8;
        v4 = v4 - 1;
    } while (v4 != 0);
    v1->f0x340_64 = 0;
    return;
}
