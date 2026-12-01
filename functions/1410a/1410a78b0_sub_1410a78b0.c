/* sub_1410a78b0 @ 0x1410a78b0
 * 169 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a78cf EnterCriticalSection (import)
 *   0x1410a7909 sub_1410ab490
 *   0x1410a7910 sub_1410ab910
 *   0x1410a7919 sub_1410ab6a0
 *   0x1410a793b LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410a78b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a78b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1410a78b0_32 * */
    uint8_t _pad_0x28[56];
    uint64_t f0x60_64; /* struct s_1410ab490_0 * */
    uint8_t _pad_0x68[24];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[2];
    uint8_t f0x86_8;
    uint8_t _pad_0x87[1];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a78b0_0) == 137, "");

struct s_1410a78b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64; /* struct s_1410a78b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a78b0_32) == 20, "");

struct s_1410ab490_0; /* likely: accessed elsewhere (types.h) */

struct s_1410a78b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a78b0_33) == 26, "");

// 0x1410a78b0 sub_1410a78b0 (169 bytes)
// likely: the result (heuristic)
int32_t sub_1410a78b0(struct s_1410a78b0_0 *a1, void *a2)
{
    void *v1;
    uint8_t v2;
    struct s_1410a78b0_32 *v3;
    struct s_1410ab490_0 *v4;
    uint64_t v5;
    uint32_t v6;

    v1 = (void *)a1 + 48;
    EnterCriticalSection(v1) /* likely */;
    v2 = a1->f0x86_8;
    a1->f0x80_32 = 1;
    a1->f0x88_8 = 0;
    if (v2 != 0) {
        v3 = (struct s_1410a78b0_32 *)a1->f0x20_64;
        v4 = (struct s_1410ab490_0 *)a1->f0x60_64;
        a1->f0x86_8 = 0;
        if (*(uint8_t *)(v3->f0xc_64 + 25) == 0) {
            sub_1410ab910(v4);
        } else {
            sub_1410ab490(v4);
        }
    }
    sub_1410ab6a0(a1->f0x60_64);
    v5 = a1->f0x20_64;
    if (v5 == 0) {
        a1->f0x80_32 = 2;
        v6 = 2;
    } else {
        *(uint64_u *)a2 = v5;
        v6 = 1;
    }
    LeaveCriticalSection(v1) /* likely */;
    return v6;
}
