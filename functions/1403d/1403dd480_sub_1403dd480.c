/* sub_1403dd480 @ 0x1403dd480
 * 415 bytes, 21 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dd4bf _Mtx_lock (import)
 *   0x1403dd4fe _Cnd_wait (import)
 *   0x1403dd52c (indirect)
 *   0x1403dd554 (indirect)
 *   0x1403dd577 _Mtx_unlock (import)
 *   0x1403dd59e _Mtx_lock (import)
 *   0x1403dd5ba _Cnd_broadcast (import)
 *   0x1403dd5c6 _Mtx_unlock (import)
 *   0x1403dd5f9 void std::_Throw_Cpp_error(int) (import)
 *   0x1403dd604 void std::_Throw_Cpp_error(int) (import)
 *   0x1403dd619 void std::_Throw_Cpp_error(int) (import)
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403dd480(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403dd480_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403dd480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[96];
    uint64_t f0xb0_64; /* pointer */
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64; /* struct s_1403dd480_32 * */
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dd480_0) == 217, "");

struct s_1403dd480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1344];
    uint32_t f0x540_32;
    uint8_t _pad_0x544[80];
    uint32_t f0x594_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dd480_32) == 1432, "");

// 0x1403dd480 sub_1403dd480 (415 bytes)
// likely: that there is no result (heuristic)
void sub_1403dd480(struct s_1403dd480_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t v1, v4;
    void *v2, *v3, *v7;
    struct s_1403dd480_32 *v5;
    uint32_t v6;
    uint8_t local_10;

    if (a1->f0xd8_8 != 0) {
        return;
    }
    for (;;) {
        if ((uint32_t)_Mtx_lock(a1, rdx, r8, r9, a1, 0) /* likely */ != 0) break;
        if (a1->f0x4c_32 == 0x7fffffff) {
            a1->f0x4c_32 = 0x7ffffffe;
            std__Throw_Cpp_error(6) /* likely */;
            __trap("bp");
        }
        local_10 = 1;
        for (;;) {
            if (a1->f0xc8_64 != 0) {
                v1 = 0;
                for (;;) {
                    v2 = *(ptr_u *)(a1->f0xb0_64 + (((a1->f0xb8_64 - 1) & a1->f0xc0_64) << 3));
                    VCALL(v2, 2)(v2 + 8) /* likely */;
                    v3 = *(ptr_u *)(a1->f0xb0_64 + (((a1->f0xb8_64 - 1) & a1->f0xc0_64) << 3));
                    VCALL(v3, 0)(v3 + 8) /* likely */;
                    v4 = a1->f0xc8_64;
                    a1->f0xc8_64 = v4 - 1;
                    v1 = (uint32_t)(v1 + 1);
                    if (v4 == 1) break;
                    a1->f0xc0_64 = a1->f0xc0_64 + 1;
                }
                a1->f0xc0_64 = 0;
                break;
            }
            if (a1->f0xd8_8 != 0) {
                v1 = 0;
                break;
            }
            _Cnd_wait((void *)a1 + 80, a1) /* likely */;
        }
        _Mtx_unlock(a1) /* likely */;
        v5 = (struct s_1403dd480_32 *)a1->f0xd0_64;
        if ((uint32_t)v1 == 0) goto continue_b16;
        v6 = v5->f0x540_32;
        v5->f0x540_32 = v6 - (uint32_t)v1;
        if (v6 != (uint32_t)v1) goto continue_b16;
        v7 = (void *)v5 + 1352;
        if ((uint32_t)_Mtx_lock(v7) /* likely */ != 0) break;
        if (v5->f0x594_32 == 0x7fffffff) {
            v5->f0x594_32 = 0x7ffffffe;
            std__Throw_Cpp_error(6) /* likely */;
            __trap("bp");
        }
        _Cnd_broadcast((void *)v5 + 1432) /* likely */;
        _Mtx_unlock(v7) /* likely */;
    continue_b16:
        if (a1->f0xd8_8 != 0) {
            return;
        }
        rdx = __clobbered_rdx;
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
    }
    std__Throw_Cpp_error(5) /* likely */;
    __trap("bp");
}
