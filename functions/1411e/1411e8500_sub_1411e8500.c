/* sub_1411e8500 @ 0x1411e8500
 * source (likely, from 4 reporter calls): crypto\err\err.c:203, d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\crypto\err\err_local.h:24-88
 * 265 bytes, 8 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e850f __chkstk
 *   0x1411e8557 sub_1411e1720
 *   0x1411e859c sub_1411e1720
 *   0x1411e85bc sub_1411e1720
 *   0x1411e85ea sub_1411e1720
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65910 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3..."
 *   0x141f65968 "crypto\\err\\err.c"
 * interface:
 *   signature: void sub_1411e8500(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e8500_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1411e8500_32) == 196, "");

// 0x1411e8500 sub_1411e8500 (265 bytes)
// likely: that there is no result (heuristic)
void sub_1411e8500(void *a1)
{
    struct s_1411e8500_32 *v1;
    void *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = a1 + 448;
    v2 = a1 + 192;
    v3 = 16;
    do {
        if ((v1->f0x0_8 & 1) != 0) {
            sub_1411e1720();
        }
        *(uint64_u *)v2 = 0;
        *(uint64_u *)(v2 + 128) = 0;
        v1->f0x0_32 = 0;
        *(uint32_u *)((void *)v1 - 384) = 0;
        *(uint32_u *)((void *)v1 - 448) = 0;
        *(uint32_u *)((void *)v1 - 320) = 0;
        v1->f0xc0_32 = 0xffffffff;
        sub_1411e1720();
        *(uint64_u *)(v2 + 320) = 0;
        sub_1411e1720();
        *(uint64_u *)(v2 + 512) = 0;
        v1 = (void *)v1 + 4;
        v2 = v2 + 8;
        v3 = v3 - 1;
    } while (v3 != 0);
    sub_1411e1720();
    return;
}
