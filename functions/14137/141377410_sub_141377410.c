/* sub_141377410 @ 0x141377410
 * 210 bytes, 8 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141377459 (indirect)
 *   0x14137746a class_14200c4b8::class_14200c4b8
 *   0x14137747a sub_14135f700
 *   0x14137748a EnterCriticalSection (import)
 *   0x1413774c4 LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141377410(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141377410_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377410_1) == 24, "");

struct s_141377410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141377410_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377410_32) == 24, "");

struct s_141377410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[64];
    uint64_t f0xb8_64; /* struct s_141377410_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377410_33) == 192, "");

struct class_14200c4b8; /* likely: a class, its layout is in types.h */

struct s_141377410_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_141377410_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377410_34) == 32, "");

// 0x141377410 sub_141377410 (210 bytes)
// likely: the result (heuristic)
void *sub_141377410(void *a1, struct s_141377410_1 *a2)
{
    void *v1;
    struct s_141377410_33 *v2;
    struct class_14200c4b8 *v3;
    struct s_141377410_34 *v4, *v5, *v7;
    uint64_t v6;

    *(uint64_u *)a1 = 0;
    if (a2 == NULL) {
        return a1;
    }
    v1 = *(ptr_u *)&g_14251f348;
    v2 = *(ptr_u *)(*(uint64_u *)(((uint64_t)a2 & 0xfffffffffffff000) + 24) + 16);
    v3 = (struct class_14200c4b8 *)VCALL(v1, 10)(v1, 56, 0) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_141377410_34 *)class_14200c4b8__ctor(v3, a2, v2);
    }
    v5 = *(ptr_u *)a1;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    *(ptr_u *)a1 = v4;
    v6 = v2->f0x70_64 + 16;
    EnterCriticalSection(v6) /* likely */;
    a2->f0x10_64 = a2->f0x10_64 | 1;
    v7 = *(ptr_u *)a1;
    v7->f0x10_64 = v2->f0xb8_64;
    v7->f0x18_64 = (uint64_t)v2 + 168;
    *(ptr_u *)(v2->f0xb8_64 + 24) = v7;
    v2->f0xb8_64 = (uint64_t)v7;
    LeaveCriticalSection(v6) /* likely */;
    return a1;
}
