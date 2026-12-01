/* sub_140703860 @ 0x140703860
 * 196 bytes, 11 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407038d3 __chkstk
 *   0x1407038e5 memset (import)
 *   0x1407038fb (indirect)
 *   0x140703911 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: i32@rax sub_140703860(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbx, rbp, rdi, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140703860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140703860_32 * */
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140703860_0) == 112, "");

struct s_140703860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[326];
    uint16_t f0x146_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140703860_32) == 328, "");

// 0x140703860 sub_140703860 (196 bytes)
// likely: the result (heuristic)
int32_t sub_140703860(struct s_140703860_0 *a1)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rdi; // = rdi at entry
    struct s_140703860_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v5, v6;
    void *v7;
    uint8_t local_38[32];
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_8 = rbp;
    shadow_0 = rbx;
    shadow_1 = rdi;
    if (*(uint32_u *)&g_1423c1728 == 0) {
        return 0;
    }
    v1 = (struct s_140703860_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x68_64 == 0) {
        return 0;
    }
    v2 = v1->f0x146_16;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 + 7) & 0xfffffffffffffff8;
        v4 = v3 + 15;
        if (v4 <= v3) {
            v4 = 0xffffffffffffff0;
        }
        __chkstk();
        v5 = (uint64_t)local_38 - (v4 & 0xfffffffffffffff0) + 32;
        v6 = v2;
    } else {
        v5 = 0;
        v6 = 0;
    }
    memset(v5, 0, v6) /* likely */;
    v7 = (void *)a1->f0x68_64;
    VCALL(v7, 67)(v7, a1->f0x60_64, v5, 0) /* likely */;
    return 1;
}
