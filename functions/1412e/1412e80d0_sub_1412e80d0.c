/* sub_1412e80d0 @ 0x1412e80d0
 * 307 bytes, 6 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412e80dc __chkstk
 *   0x1412e80ff sub_1412e7ea0
 *   0x1412e8111 memset (import)
 *   0x1412e8123 memcpy (import)
 *   0x1412e8158 memcpy (import)
 *   0x1412e8167 sub_1412e58f0
 *   0x1412e81a7 sub_1412e58f0
 *   0x1412e81c5 memcpy (import)
 *   0x1412e81db sub_14000b700
 *   0x1412e81f0 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412e80d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412e58f0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1412e80d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e80d0_1) == 2, "");

struct s_1412e80d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e80d0_0) == 232, "");

// 0x1412e80d0 sub_1412e80d0 (307 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_1412e80d0(struct s_1412e80d0_0 *a1, struct s_1412e80d0_1 *a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v7, v8;
    void *v5;
    uint32_t v6;
    uint8_t local_b8[128];

    __chkstk();
    sub_1412e7ea0(a1, a2);
    memset(local_b8, 0, 128) /* likely */;
    memcpy(local_b8, a3, a2->f0x1_8) /* likely */;
    v1 = a1->f0xe0_64;
    v2 = 128 - v1;
    if (v2 > 127) {
        v3 = v1;
        v4 = (uint64_t)local_b8;
        v1 = 128;
    } else {
        if (v1 == 0) {
            v4 = (uint64_t)local_b8;
            v3 = v1;
            v1 = 128;
        } else {
            v5 = (void *)a1 + 96;
            memcpy(v5 + v1, local_b8, v2) /* likely */;
            sub_1412e58f0(a1, v5, 128);
            a1->f0xe0_64 = 0;
            v4 = (uint64_t)local_b8 + v2;
            v3 = 0;
        }
        if (v1 >= 129) {
            v6 = (uint32_t)v1 & 0x7f;
            v7 = v6 != 0 ? v6 : 128;
            v8 = v1 - v7;
            sub_1412e58f0(a1, v4, v8);
            v1 = v7;
            v3 = a1->f0xe0_64;
            v4 = v4 + v8;
        }
    }
    memcpy((void *)a1 + 96 + v3, v4, v1) /* likely */;
    a1->f0xe0_64 = a1->f0xe0_64 + v1;
    sub_14000b700(local_b8, 128);
    return 1;
}
