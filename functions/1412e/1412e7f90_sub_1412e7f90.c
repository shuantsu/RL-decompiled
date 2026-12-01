/* sub_1412e7f90 @ 0x1412e7f90
 * 279 bytes, 6 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412e7f9d __chkstk
 *   0x1412e801f memset (import)
 *   0x1412e8032 sub_1412e58f0
 *   0x1412e8073 memcpy (import)
 *   0x1412e8080 sub_14000b700
 *   0x1412e8092 __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412e7f90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412e7f90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[136];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e7f90_1) == 240, "");

// 0x1412e7f90 sub_1412e7f90 (279 bytes)
// likely: the result (heuristic)
int32_t sub_1412e7f90(uint64_t a1, struct s_1412e7f90_1 *a2)
{
    uint64_t v1, v2, v3, v6, v7, v8;
    void *v4;
    int32_t v5;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    __chkstk();
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    v1 = a2->f0xe8_64;
    a2->f0x50_64 = 0xffffffffffffffff;
    v2 = a2->f0xe0_64;
    v3 = ((uint8_t)v1 & 7) == 0 ? a1 : (uint64_t)&local_68;
    v4 = (void *)a2 + 96;
    memset(v4 + v2, 0, 128 - v2) /* likely */;
    sub_1412e58f0(a2, v4, a2->f0xe0_64);
    v5 = (uint32_t)((v1 + 7) >> 3);
    if (v5 < 1) {
        v6 = v5;
    } else {
        v7 = v3;
        v8 = v5;
        for (;;) {
            *(uint64_u *)v7 = *(uint64_u *)((void *)a2 - v3 + v7);
            v6 = v8 - 1;
            if (v8 != 1) {
                v7 = v7 + 8;
                v8 = v6;
            } else {
                break;
            }
        }
    }
    if (v3 != a1) {
        memcpy(a1, v3, a2->f0xe8_64, v6) /* likely */;
    }
    sub_14000b700(a2, 240);
    return 1;
}
