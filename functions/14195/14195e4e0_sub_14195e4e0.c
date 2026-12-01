/* sub_14195e4e0 @ 0x14195e4e0
 * source (likely, from 2 reporter calls): ..\..\software\src\PxsDynamics.cpp:205-208
 * 221 bytes, 4 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195e52b sub_1417dc5f0
 *   0x14195e548 memcpy (import)
 *   0x14195e561 sub_1417dc600
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a4fe0 "..\\..\\software\\src\\PxsDynamics.cpp"
 * interface:
 *   signature: i32@rax sub_14195e4e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14195e4e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14195e4e0_32 * */
    uint8_t _pad_0x8[304];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e4e0_0) == 328, "");

struct s_14195e4e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e4e0_32) == 68, "");

// 0x14195e4e0 sub_14195e4e0 (221 bytes)
// likely: the result (heuristic)
int32_t sub_14195e4e0(struct s_14195e4e0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5;

    v1 = a1->f0x144_32;
    if (a1->f0x140_32 >= v1) {
        v2 = ((uint64_t)v1 << 1) + 1;
        a1->f0x144_32 = v2;
        v3 = sub_1417dc5f0((uint64_t)v2 << 4, "..\\..\\software\\src\\PxsDynamics.cpp", 205) /* likely */;
        memcpy(v3, a1->f0x138_64, (uint64_t)a1->f0x140_32 << 4) /* likely */;
        sub_1417dc600();
        a1->f0x138_64 = v3;
    }
    v4 = a1->f0x140_32;
    a1->f0x140_32 = v4 + 1;
    v5 = (uint64_t)v4 << 4;
    *(ptr_u *)(a1->f0x138_64 + v5) = a2;
    *(uint32_u *)(a1->f0x138_64 + v5 + 8) = a3;
    return v4 + 0x380000 + (*(uint32_u *)(a1->f0x0_64 + 64) << 22);
}
