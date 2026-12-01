/* sub_141120400 @ 0x141120400
 * 287 bytes, 11 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411204d3 sub_141123bc0
 *   0x1411204e5 memcpy (import)
 *   0x14112050a __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_141120400(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141120400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141120400_32) == 16, "");

// 0x141120400 sub_141120400 (287 bytes)
// likely: the result (heuristic)
uint64_t sub_141120400(uint32_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4, v5, v8;
    struct s_141120400_32 *v3;
    int64_t v6, v7;
    uint32_t v9;
    void *v10;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = a5;
    v2 = a3 + a2;
    v3 = (struct s_141120400_32 *)a6;
    local_78 = (uint64_t)a4;
    v4 = v1 != 0 ? v1 : a2;
    local_70 = 4;
    local_6c = a1;
    local_68 = 0;
    local_64 = 1;
    local_5c = 0;
    if (a2 >= v2) {
        return (uint64_t)a4 - (uint64_t)a4;
    }
    v5 = a2;
    do {
        v6 = a3 - v5 + a2;
        v7 = v6 < 262144 ? v6 : 262144;
        v8 = v5 - v4;
        if (v5 != v4) {
            if ((v8 & 0x3ffff) != 0 || v3->f0x8_32 == 0) {
                v9 = 0;
            } else {
                v9 = (v8 & ((int64_t)(int32_t)v3->f0xc_32 - 1)) == 0;
            }
        } else {
            v9 = v8 + 1;
        }
        local_60 = v9;
        v10 = (void *)sub_141123bc0(&local_70, a4);
        a4 = v10 + v7;
        memcpy(v10, v5, v7) /* likely */;
        v5 = v5 + v7;
    } while (v5 < v2);
    return (uint64_t)a4 - local_78;
}
