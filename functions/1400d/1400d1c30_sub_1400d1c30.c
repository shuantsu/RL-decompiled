/* sub_1400d1c30 @ 0x1400d1c30
 * 247 bytes, 17 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d1c59 (indirect)
 *   0x1400d1c6f _errno (import)
 *   0x1400d1c7b _invalid_parameter_noinfo (import)
 *   0x1400d1c83 _errno (import)
 *   0x1400d1c8f _invalid_parameter_noinfo (import)
 *   0x1400d1ca0 memmove (import)
 *   0x1400d1ce4 memset (import)
 *   0x1400d1cf3 _errno (import)
 *   0x1400d1d0b _errno (import)
 * tail calls:
 *   memcpy
 *   _invalid_parameter_noinfo (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400d1c30(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d1c30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d1c30_0) == 44, "");

struct s_1400d1c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d1c30_32) == 16, "");

// 0x1400d1c30 sub_1400d1c30 (247 bytes)
// likely: that there is no result (heuristic)
void sub_1400d1c30(struct s_1400d1c30_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2, v3, v8;
    uint64_t v4, v7, v9, v10, v11;
    bool v12;

    v1 = (void *)a1 - 16;
    v2 = *(uint32_u *)v1;
    v3 = a1->f0x28_32;
    v4 = v2 - v3;
    v5 = (void *)a1 - 8;
    v6 = (void *)(*(uint64_u *)((void *)a1 - 40) + 8);
    VCALL(v6, 4)(v6, *(uint64_u *)v5, 0, a1->f0x20_64) /* likely */;
    if (v2 != v3) {
        v7 = *(uint64_u *)v5;
        if (v7 == 0) {
            *(uint32_u *)_errno(v7) /* likely */ = 22;
            _invalid_parameter_noinfo() /* likely */;
        } else if (*(uint64_u *)v1 >= v4) {
            memmove(v7, a1->f0x28_32 + v7, v4) /* likely */;
        } else {
            *(uint32_u *)_errno(v7) /* likely */ = 34;
            _invalid_parameter_noinfo() /* likely */;
        }
    }
    v8 = a1->f0x28_32;
    if (v8 == 0) {
        return;
    }
    v9 = *(uint64_u *)v5 + v4;
    if (v9 != 0) {
        v10 = a1->f0x20_64;
        v11 = *(uint64_u *)v1 - v4;
        v12 = v10 == 0;
        if (!v12 && v11 >= v8) {
            memcpy(v9, v10, v8) /* likely */; return;
        }
        memset(v9, 0, v11) /* likely */;
        if (!v12) {
            if (v11 >= v8) {
                return;
            }
            *(uint32_u *)_errno() /* likely */ = 34;
            _invalid_parameter_noinfo() /* likely */; return;
        }
    }
    *(uint32_u *)_errno() /* likely */ = 22;
    _invalid_parameter_noinfo() /* likely */; return;
}
