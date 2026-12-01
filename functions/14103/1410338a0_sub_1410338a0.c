/* sub_1410338a0 @ 0x1410338a0
 * 239 bytes, 15 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410338db void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141033904 sub_1410258e0
 *   0x141033927 sub_1410258e0
 *   0x141033932 sub_141033640
 *   0x141033964 (indirect)
 *   0x141033972 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410338a0(i64 a0@rcx, i8 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410338a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1410338a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410338a0_0) == 16, "");

struct s_1410338a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410338a0_32) == 25, "");

struct s_1410338a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410338a0_33) == 6, "");

// 0x1410338a0 sub_1410338a0 (239 bytes)
// likely: the result (heuristic)
int32_t sub_1410338a0(struct s_1410338a0_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_1410338a0_32 *v1, *v3;
    struct s_1410338a0_33 *v2;
    void *v4, *v5;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_1410338a0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (a3 == 0) {
            v2 = (struct s_1410338a0_33 *)sub_141033640((void *)v1 + 8, a2);
        } else {
            v2 = (struct s_1410338a0_33 *)sub_1410258e0((void *)v1 + 8, a2, shadow_0);
        }
    } else {
        if (a3 == 0) {
            return 1;
        }
        v3 = (struct s_1410338a0_32 *)AK__MemoryMgr__Malloc(2, 32) /* likely */;
        if (v3 == NULL) {
            a1->f0x8_64 = 0;
            return 52;
        }
        v3->f0x0_32 = 0;
        v3->f0x8_64 = 0;
        v3->f0x10_64 = 0;
        v3->f0x18_8 = 0;
        a1->f0x8_64 = (uint64_t)v3;
        v2 = (struct s_1410338a0_33 *)sub_1410258e0((void *)v3 + 8, a2, shadow_0);
    }
    if (v2 == NULL) {
        return a3 != 0 ? (uint32_t)52 : 1;
    }
    v2->f0x4_8 = a3;
    if (a3 == 0) {
        return 1;
    }
    if (v2->f0x0_32 == 0) {
        return 1;
    }
    v2->f0x5_8 = 0;
    v2->f0x0_32 = 0;
    v4 = (void *)a1->f0x0_64;
    VCALL(v4, 2)(v4) /* likely */;
    v5 = (void *)a1->f0x0_64;
    VCALL(v5, 1)(v5, a2, 0) /* likely */;
    return 1;
}
