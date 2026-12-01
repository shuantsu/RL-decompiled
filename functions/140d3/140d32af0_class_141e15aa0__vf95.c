/* class_141e15aa0::vf95 @ 0x140d32af0
 * name: class_141e15aa0::vf95 (vtable); C name class_141e15aa0__vf95
 * 335 bytes, 8 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d32b03 (indirect)
 *   0x140d32b3c (indirect)
 *   0x140d32b57 ordinal_14 (import)
 *   0x140d32b85 ordinal_15 (import)
 *   0x140d32b9e sub_140d40ef0
 *   0x140d32c05 sub_140396550
 *   0x140d32c2e sub_140396550
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e148c0 u"Can't join an internet game without being logged into an onl..."
 *   0x141e14950 u"Can't join an internet game without a network connection"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141e15aa0 (slot 95, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 95 of 0x141e15aa0 vtable_141e15aa0 [code]
 * interface:
 *   signature: i64@rax class_141e15aa0__vf95(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d89440::vf82 at 0x140c29bbe, through class_141d89440::vf95
 * virtual caller (likely): class_141e15aa0::vf82 at 0x140d32d5f, through class_141e15aa0::vf95
 */
struct class_141e15aa0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x150_64 */

struct s_140d32af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
    uint8_t _pad_0x414[5];
    uint8_t f0x419_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d32af0_32) == 1050, "");

struct s_140d32af0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d32af0_33) == 36, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d32af0 class_141e15aa0__vf95 (335 bytes)
// likely: the result (heuristic)
uint64_t class_141e15aa0__vf95(struct class_141e15aa0 *this)
{
    void *v1, *v10;
    struct s_140d32af0_32 *v2;
    struct s_140d32af0_33 *v3;
    uint64_t v4, v5, v7, v9;
    uint32_t v6, v11;
    uint128_t v8;
    uint8_t local_28[16];
    uint32_t local_18;

    v1 = *(ptr_u *)&g_14250ade0;
    if ((uint32_t)VCALL(v1, 16)(v1) /* likely */ == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Can't join an internet game without a network connection") /* likely */;
        return 0x80004005;
    }
    v2 = (struct s_140d32af0_32 *)this->f0x60_64;
    if (v2->f0x419_8 != 2) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Can't join an internet game without being logged into an online profile") /* likely */;
        return 0x80004005;
    }
    this->vt->vf100_DumpTempAllocsToFile(this) /* likely */;
    *(uint8_t *)(this->f0x68_64 + 288) = 1;
    v3 = (struct s_140d32af0_33 *)this->f0x150_64;
    v4 = ((fn_t)*(uint64_u *)&g_141a4be58)(v3->f0xc_32) /* likely */;
    v5 = v3->f0xa_16;
    v6 = v3->f0x20_32;
    v7 = v3->f0x18_64;
    *(uint32_u *)&local_28[12] = v4;
    *(uint64_u *)local_28 = 0;
    *(uint32_u *)&local_28[8] = 0;
    v8 = *(uint128_u *)local_28;
    local_18 = 0;
    *(uint128_u *)local_28 = v8;
    v9 = ((fn_t)*(uint64_u *)&g_141a4be60)(v5) /* likely */;
    sub_140d40ef0(v2, local_28, (uint16_t)v9, v7, v6);
    v10 = (void *)this->f0x68_64;
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = (*(uint8_t *)(v10 + 184) & 6) == 4;
    }
    v2->f0x410_32 = v2->f0x410_32 & 0xffffffdf;
    v2->f0x410_32 = v2->f0x410_32 | (v11 << 5);
    return 0;
}
