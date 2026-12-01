/* sub_1413c2840 @ 0x1413c2840
 * 150 bytes, 10 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c2879 sub_14137f270
 *   0x1413c28a4 sub_141376750
 *   0x1413c28c8 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420103e8 "Loader failed to open '%s', FileOpener not installe"
 * interface:
 *   signature: i64@rax sub_1413c2840(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c2840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413c2840_32 * */
    uint64_t f0x18_64; /* struct s_1413c2840_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c2840_0) == 32, "");

struct s_1413c2840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c2840_32) == 24, "");

struct s_1413c2840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c2840_33) == 40, "");

// 0x1413c2840 sub_1413c2840 (150 bytes)
// likely: the result (heuristic)
void *sub_1413c2840(struct s_1413c2840_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1413c2840_33 *v1;
    uint64_t v2;
    void *v3;

    if (*(uint64_u *)(a1->f0x10_64 + 16) == 0) {
        v1 = (struct s_1413c2840_33 *)a1->f0x18_64;
        if (v1 != NULL && !((a3 >> 21) & 1)) {
            sub_14137f270((void *)v1 + 24, "Loader failed to open '%s', FileOpener not installe", a2) /* likely */;
        }
        return NULL;
    }
    if ((a3 >> 21) & 1) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)(a1->f0x18_64 + 32);
        if (v2 == 0) {
            sub_141376750(/*out rax*/ &v2);
        }
    }
    v3 = *(ptr_u *)(a1->f0x10_64 + 16);
    return (void *)VCALL(v3, 3)(v3, a2, v2, 33, 438) /* likely */;
}
