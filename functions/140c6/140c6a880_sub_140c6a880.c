/* sub_140c6a880 @ 0x140c6a880
 * 449 bytes, 19 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6a8a3 (indirect)
 *   0x140c6a8d1 (indirect)
 *   0x140c6a90c (indirect)
 *   0x140c6a918 sub_14135f700
 *   0x140c6a939 (indirect)
 *   0x140c6a94b sub_140cbfc20
 *   0x140c6a961 (indirect)
 *   0x140c6a98e sub_14135f700
 *   0x140c6a9af (indirect)
 *   0x140c6a9c4 (indirect)
 *   0x140c6a9d9 (indirect)
 *   0x140c6a9ee (indirect)
 *   0x140c6a9f9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140c6aa0b sub_14135f700
 *   0x140c6aa15 sub_14136ee20
 *   0x140c6aa24 sub_14135f700
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_140c6a880(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c6a880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14135f700_0 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_14135f700_0 * */
    uint8_t _pad_0x98[328];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[16];
    uint64_t f0x1f8_64;
    uint8_t _pad_0x200[40];
    uint64_t f0x228_64;
    uint8_t _pad_0x230[16];
    uint64_t f0x240_64; /* pointer */
    uint64_t f0x248_64;
    uint8_t _pad_0x250[16];
    uint64_t f0x260_64;
    uint64_t f0x268_64;
    uint8_t _pad_0x270[8];
    uint64_t f0x278_64; /* pointer */
    uint64_t f0x280_64;
    uint8_t _pad_0x288[16];
    uint64_t f0x298_64; /* struct s_140c6a880_32 * */
    uint8_t _pad_0x2a0[32];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6a880_0) == 712, "");

struct s_140c6a880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8128];
    uint64_t f0x1fc0_64; /* struct s_140c6a880_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6a880_32) == 8136, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140c6a880 sub_140c6a880 (449 bytes)
// likely: that there is no result (heuristic)
void sub_140c6a880(struct s_140c6a880_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v9, *v10, *v12, *v14, *v15, *v16, *v17;
    struct s_140c6a880_32 *v2, *v3;
    uint64_t v5, v11;
    struct s_14135f700_0 *v8;
    struct s_14135f700_0 *v13;
    struct s_14135f700_0 *v18;
    struct s_14135f700_0 *v19;

    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1, a1->f0x2c0_64) /* likely */;
    v2 = (struct s_140c6a880_32 *)a1->f0x298_64;
    while (v2 != NULL) {
        v3 = (struct s_140c6a880_32 *)v2->f0x1fc0_64;
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v2) /* likely */;
        v2 = v3;
    }
    v5 = a1->f0x280_64;
    v6 = (void *)(a1->f0x278_64 - 16 + (v5 << 4));
    while (v5 != 0) {
        v7 = *(ptr_u *)(v6 + 8);
        if (v7 != NULL) {
            VCALL(v7, 2)(v7) /* likely */;
        }
        v8 = *(ptr_u *)v6;
        if (v8 != NULL) {
            sub_14135f700(v8);
        }
        v6 = v6 - 16;
        v5 = v5 - 1;
    }
    v9 = *(ptr_u *)&g_14251f348;
    VCALL(v9, 12)(v9, a1->f0x278_64) /* likely */;
    sub_140cbfc20(a1->f0x260_64, a1->f0x268_64);
    v10 = *(ptr_u *)&g_14251f348;
    VCALL(v10, 12)(v10, a1->f0x260_64) /* likely */;
    v11 = a1->f0x248_64;
    v12 = (void *)(a1->f0x240_64 - 32 + (v11 << 5));
    while (v11 != 0) {
        v13 = *(ptr_u *)v12;
        if (v13 != NULL) {
            sub_14135f700(v13);
        }
        v12 = v12 - 32;
        v11 = v11 - 1;
    }
    v14 = *(ptr_u *)&g_14251f348;
    VCALL(v14, 12)(v14, a1->f0x240_64) /* likely */;
    v15 = *(ptr_u *)&g_14251f348;
    VCALL(v15, 12)(v15, a1->f0x228_64) /* likely */;
    v16 = *(ptr_u *)&g_14251f348;
    VCALL(v16, 12)(v16, a1->f0x1f8_64) /* likely */;
    v17 = *(ptr_u *)&g_14251f348;
    VCALL(v17, 12)(v17, a1->f0x1e0_64) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    v18 = (struct s_14135f700_0 *)a1->f0x90_64;
    if (v18 != NULL) {
        sub_14135f700(v18);
    }
    sub_14136ee20((void *)a1 + 112);
    v19 = (struct s_14135f700_0 *)a1->f0x28_64;
    if (v19 != NULL) {
        sub_14135f700(v19);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)a1); return;
}
