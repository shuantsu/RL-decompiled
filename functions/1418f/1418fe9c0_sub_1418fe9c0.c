/* sub_1418fe9c0 @ 0x1418fe9c0
 * source (likely, from 1 reporter call): ..\..\Framework\src\PxVolume.cpp
 * 80 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418fe9d0 sub_14185f170
 *   0x1418fea05 sub_141748260
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a1b10 "Unable to create broadphase entity."
 *   0x1420a1b38 "..\\..\\Framework\\src\\PxVolume.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: i64@rax sub_1418fe9c0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418fe9c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fe9c0_0) == 12, "");

struct s_1418fe9c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fe9c0_2) == 344, "");

// 0x1418fe9c0 sub_1418fe9c0 (80 bytes)
// likely: the result (heuristic)
uint64_t sub_1418fe9c0(struct s_1418fe9c0_0 *a1, uint64_t a2, struct s_1418fe9c0_2 *a3)
{
    uint64_t v1;

    v1 = sub_14185f170(a3->f0x154_32);
    a1->f0x8_32 = v1;
    if ((uint32_t)v1 == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        v1 = sub_141748260(4, "..\\..\\Framework\\src\\PxVolume.cpp", 11, 0, "Unable to create broadphase entity.");
    }
    return v1;
}
