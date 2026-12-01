/* sub_1412e9d30 @ 0x1412e9d30
 * 244 bytes, 6 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412e9d3d __chkstk
 *   0x1412e9da2 memset (import)
 *   0x1412e9db2 sub_1412e83e0
 *   0x1412e9df0 memcpy (import)
 *   0x1412e9dfd sub_14000b700
 *   0x1412e9e0f __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412e9d30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412e9d30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[68];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e9d30_1) == 128, "");

// 0x1412e9d30 sub_1412e9d30 (244 bytes)
// likely: the result (heuristic)
int32_t sub_1412e9d30(uint64_t a1, struct s_1412e9d30_1 *a2)
{
    uint64_t v1, v2, v5, v6, v7;
    void *v3;
    int32_t v4;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    __chkstk();
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    v1 = a2->f0x78_64;
    a2->f0x28_32 = 0xffffffff;
    v2 = ((uint8_t)v1 & 3) == 0 ? a1 : (uint64_t)&local_48;
    v3 = (void *)a2 + 48;
    memset(v3 + a2->f0x70_64, 0, 64 - a2->f0x70_64) /* likely */;
    sub_1412e83e0(a2, v3, a2->f0x70_64);
    v4 = (uint32_t)((v1 + 3) >> 2);
    if (v4 < 1) {
        v5 = v4;
    } else {
        v6 = v2;
        v7 = v4;
        for (;;) {
            *(uint32_u *)v6 = *(uint32_u *)((void *)a2 - v2 + v6);
            v5 = v7 - 1;
            if (v7 != 1) {
                v6 = v6 + 4;
                v7 = v5;
            } else {
                break;
            }
        }
    }
    if (v2 != a1) {
        memcpy(a1, v2, a2->f0x78_64, v5) /* likely */;
    }
    sub_14000b700(a2, 128);
    return 1;
}
