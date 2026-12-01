/* sub_1410b3140 @ 0x1410b3140
 * 235 bytes, 9 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b31a7 __chkstk
 *   0x1410b31cf sub_1410b3230
 *   0x1410b31e9 void AK::MemoryMgr::Free(int, void*)
 *   0x1410b3215 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518550 g_142518550 read 4
 * interface:
 *   signature: void sub_1410b3140(i64 a0@rcx, i16 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410b3140_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410b3140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_1410b3140_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b3140_0) == 48, "");

struct s_1410b3140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b3140_32) == 8, "");

// 0x1410b3140 sub_1410b3140 (235 bytes)
// likely: that there is no result (heuristic)
void sub_1410b3140(struct s_1410b3140_0 *a1, uint16_t a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    struct s_1410b3140_32 *v1;
    uint64_t v2, v4, v5, v6, v7;
    uint32_t v3;
    uint8_t local_48[48];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = r14;
    local_18 = r15;
    v1 = (struct s_1410b3140_32 *)a1->f0x28_64;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    v2 = ((int32_t)v1->f0x4_32 >> 1) * a1->f0x20_32;
    shadow_3 = r12;
    v3 = (uint32_t)((v2 << 2) + 15) & 0xfffffff0;
    if (v3 >= *(uint32_u *)&g_142518550 >> 2) {
        v4 = AK__MemoryMgr__Malign(5) /* likely */;
        if (v4 == 0) {
            a1->f0x4_32 = 2;
            return;
        }
        v5 = (uint64_t)local_48;
    } else {
        v6 = (uint64_t)v3 + 15;
        if (v6 <= v3) {
            v6 = 0xffffffffffffff0;
        }
        __chkstk();
        v5 = (uint64_t)local_48 - (v6 & 0xfffffffffffffff0);
        v4 = v5 + 48;
    }
    v7 = a5;
    *(uint64_u *)(v5 + 40) = v4;
    *(uint64_u *)(v5 + 32) = v7;
    sub_1410b3230(a1, a2, a3, a4, v7, v4);
    if (v3 < *(uint32_u *)&g_142518550 >> 2) {
        return;
    }
    AK__MemoryMgr__Free(5) /* likely */;
    return;
}
