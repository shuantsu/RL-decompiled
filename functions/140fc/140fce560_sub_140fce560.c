/* sub_140fce560 @ 0x140fce560
 * 152 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fce596 __chkstk
 *   0x140fce5ac memcpy (import)
 *   0x140fce5d9 sub_140fe3df0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518500 g_142518500 read 8
 * interface:
 *   signature: void sub_140fce560(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fce560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fce560_32 * */
    uint8_t _pad_0x20[72];
    uint64_t f0x68_64; /* struct s_140fce560_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fce560_32) == 112, "");

struct s_140fce560_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140fe3df0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fce560_33) == 88, "");

struct s_140fe3df0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fce560 sub_140fce560 (152 bytes)
// likely: that there is no result (heuristic)
void sub_140fce560(uint64_t a1, uint32_t a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t v1, v2, v3, v4;
    struct s_140fce560_32 *v5;
    struct s_140fce560_33 *v6;
    struct s_140fe3df0_0 *v7;
    uint8_t local_28[32];
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    v1 = a2;
    v2 = a2 + 1;
    v3 = v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v4 = (uint64_t)local_28 - (v3 & 0xfffffffffffffff0) + 32;
    memcpy(v4, a1, v1) /* likely */;
    *(uint8_t *)(v1 + v4) = 0;
    v5 = *(ptr_u *)&g_142518500;
    for (; v5 != NULL; v5 = v5->f0x18_64) {
        v6 = (struct s_140fce560_33 *)v5->f0x68_64;
        if (v6 == NULL) continue;
        v7 = (struct s_140fe3df0_0 *)v6->f0x50_64;
        if (v7 != NULL) {
            sub_140fe3df0(v7, v4, v1);
        }
    }
    return;
}
