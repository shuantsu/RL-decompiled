/* sub_1416f3160 @ 0x1416f3160
 * 408 bytes, 21 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f31ae sub_1416f7dd0
 *   0x1416f31c3 sub_1416e8fe0
 *   0x1416f320d sub_1416ed500
 *   0x1416f32a2 sub_1416f69d0
 *   0x1416f32ca sub_1416f29d0
 *   0x1416f32e2 __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142062640 "Invalid TIMEVALUE"
 *   0x142062658 "If-Modified-Since"
 *   0x142062670 "If-Unmodified-Since"
 *   0x142062688 "Last-Modified"
 *   0x142062698 "%s: %s, %02d %s %4d %02d:%02d:%02d GMT\r\n"
 * globals:
 *   0x142063170 g_142063170 read|addr|indexed 8
 *   0x1420631e0 g_1420631e0 read|addr|indexed 8
 * interface:
 *   signature: i32@rax sub_1416f3160(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1416f3160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2544];
    uint32_t f0x9f0_32;
    uint8_t _pad_0x9f4[4];
    uint64_t f0x9f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f3160_32) == 2560, "");

// 0x1416f3160 sub_1416f3160 (408 bytes)
// likely: the result (heuristic)
int32_t sub_1416f3160(void *a1, uint64_t a2)
{
    struct s_1416f3160_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v7, v8;
    int32_t v6;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_68[80];

    v1 = *(ptr_u *)a1;
    local_98 = a2;
    if (v1->f0x9f0_32 != 0) {
        v2 = (uint32_t)sub_1416f7dd0(v1->f0x9f8_64, &local_90);
        if (v2 == 0) {
            v3 = v1->f0x9f0_32;
            if (v3 == 1) {
                v4 = (void *)"If-Modified-Since";
            } else if (v3 == 2) {
                v4 = (void *)"If-Unmodified-Since";
            } else {
                if (v3 != 3) {
                    return 43;
                }
                v4 = (void *)"Last-Modified";
            }
            if (sub_1416ed500(a1, v4) == 0) {
                v5 = local_78;
                if ((uint32_t)v5 != 0) {
                    v6 = v5 - 1;
                } else {
                    v6 = 6;
                }
                sub_1416f69d0(local_68, 80, "%s: %s, %02d %s %4d %02d:%02d:%02d GMT\r\n", v4, *(uint64_u *)(g_142063170 + ((int64_t)v6 << 3)), local_84, *(uint64_u *)(g_1420631e0 + ((int64_t)(int32_t)local_80 << 3)), local_7c + 1900, local_88, local_8c, local_90) /* likely */;
                v7 = 0xffffffffffffffff;
                do {
                    v7 = v7 + 1;
                } while (*(uint8_t *)(local_68 + v7) != 0);
                v8 = sub_1416f29d0(&local_98, local_68, v7);
            } else {
                v8 = 0;
            }
        } else {
            sub_1416e8fe0(v1, "Invalid TIMEVALUE") /* likely */;
            v8 = v2;
        }
    } else {
        v8 = 0;
    }
    return v8;
}
