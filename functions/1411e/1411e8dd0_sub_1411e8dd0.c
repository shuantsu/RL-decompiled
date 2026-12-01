/* sub_1411e8dd0 @ 0x1411e8dd0
 * source (likely, from 2 reporter calls): d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\crypto\err\err_local.h:86-88
 * 315 bytes, 15 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e8dd7 __chkstk
 *   0x1411e8ddf sub_1411e9750
 *   0x1411e8e8b sub_1411e1720
 *   0x1411e8ead sub_1411e1720
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65910 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3..."
 * interface:
 *   signature: i32@rax sub_1411e8dd0()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e8dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[832];
    uint32_t f0x340_32;
    uint32_t f0x344_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e8dd0_32) == 840, "");

// 0x1411e8dd0 sub_1411e8dd0 (315 bytes)
// likely: the result (heuristic)
int32_t sub_1411e8dd0(void)
{
    struct s_1411e8dd0_32 *v1;
    uint32_t v2, v3, v5, v15;
    int32_t v4, v6, v14;
    uint64_t v7, v16;
    void *v8, *v9, *v10, *v11, *v12, *v13;

    __chkstk();
    v1 = (struct s_1411e8dd0_32 *)sub_1411e9750();
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x344_32;
    v3 = v1->f0x340_32;
    if (v2 == v3) {
        return 0;
    }
    v4 = v3;
    v5 = v2;
    v6 = v3;
    for (;;) {
        v7 = v4;
        v8 = (void *)v1 + (v7 << 2);
        v9 = v8 + 64;
        if (*(uint32_u *)v9 != 0) break;
        v10 = v8 + 448;
        if ((*(uint8_t *)v10 & 1) == 0) {
            v11 = (void *)v1 + (v7 << 3);
            *(uint64_u *)(v11 + 192) = 0;
            *(uint64_u *)(v11 + 320) = 0;
            *(uint32_u *)v10 = 0;
        } else {
            v12 = *(ptr_u *)((void *)v1 + (v7 << 3) + 192);
            if (v12 != NULL) {
                *(uint8_t *)v12 = 0;
                *(uint32_u *)v10 = 1;
            }
        }
        *(uint32_u *)v9 = 0;
        *(uint32_u *)v8 = 0;
        *(uint32_u *)(v8 + 128) = 0;
        *(uint32_u *)(v8 + 640) = 0xffffffff;
        v13 = (void *)v1 + (v7 << 3);
        sub_1411e1720();
        *(uint64_u *)(v13 + 512) = 0;
        sub_1411e1720();
        *(uint64_u *)(v13 + 704) = 0;
        v14 = v1->f0x340_32;
        if (v14 < 1) {
            v6 = 15;
        } else {
            v6 = v14 - 1;
        }
        v1->f0x340_32 = v6;
        v15 = v1->f0x344_32;
        if (v15 == (uint32_t)v6) {
            v5 = v15;
            break;
        }
        v4 = v6;
        v5 = v15;
    }
    if (v5 != (uint32_t)v6) {
        v16 = (uint64_t)v1 + ((int64_t)v6 << 2) + 64;
        *(uint32_u *)v16 = *(uint32_u *)v16 - 1;
        return 1;
    }
    return 0;
}
