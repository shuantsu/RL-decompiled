/* class_14200c660::vf4_off16 @ 0x14137e9a0
 * name: class_14200c660::vf4_off16 (vtable); C name class_14200c660__vf4_off16
 * 327 bytes, 22 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137e9d1 EnterCriticalSection (import)
 *   0x14137ea70 sub_14135f680
 *   0x14137eaaa LeaveCriticalSection (import)
 *   0x14137ead9 (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200c660 (slot 4 of its table at +0x10, overrides sub_14135f1b0)
 * vtable slots:
 *   slot 4 of 0x14200c668 vtable_14200c668 [code]
 * interface:
 *   signature: void class_14200c660__vf4_off16(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008448; /* likely: a class, its layout is in types.h */

struct s_14137e9a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14137e9a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137e9a0_32) == 24, "");

struct s_14137e9a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137e9a0_33) == 20, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137e9a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137e9a0_34) == 24, "");

// 0x14137e9a0 class_14200c660__vf4_off16 (327 bytes)
// likely: that there is no result (heuristic)
void class_14200c660__vf4_off16(struct class_142008448 *this, void *a2, void *a3, uint32_t a4)
{
    void *v1, *v3, *v4, *v6, *v11;
    uint8_t v2;
    uint64_t v5;
    int32_t v7;
    int64_t v8, v10;
    struct s_14137e9a0_32 *v9;
    struct s_14137e9a0_34 *v12;

    v1 = (void *)this + 32;
    v2 = 0;
    EnterCriticalSection(v1) /* likely */;
    if (a4 != 0) {
        v3 = a2;
        v4 = a3;
        v5 = a4;
        do {
            if (*(uint64_u *)v3 != 0) goto continue_b15;
            v6 = *(ptr_u *)((void *)this + 24);
            if (v6 != NULL) {
                v7 = *(uint32_u *)v4;
                v8 = *(uint64_u *)(v6 + 8) & v7;
                v9 = v6 + ((v8 + ((v8 + 1) << 1)) << 3);
                if (v9->f0x0_64 != -2 && v9->f0x8_64 == (uint64_t)v8) {
                    v10 = v8;
                    for (;;) {
                        if (v9->f0x8_64 == (uint64_t)v8 && *(uint32_u *)(v9->f0x10_64 + 16) == (uint32_t)v7) {
                            if (v10 < 0) break;
                            v11 = v6 + ((v10 + ((v10 + 2) << 1)) << 3);
                            if (v11 == NULL) break;
                            sub_14135f680(*(uint64_u *)v11);
                            *(uint64_u *)v3 = *(uint64_u *)v11;
                            goto continue_b15;
                        }
                        v10 = v9->f0x0_64;
                        if (v10 == -1) break;
                        v9 = v6 + ((v10 + ((v10 + 1) << 1)) << 3);
                    }
                }
            }
            v2 = 1;
        continue_b15:
            v3 = v3 + 8;
            v4 = v4 + 4;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    LeaveCriticalSection(v1) /* likely */;
    if (v2 != 0) {
        v12 = *(ptr_u *)((void *)this + 16);
        if (v12 != NULL) {
            VCALL(&v12->f0x10_64, 4)((void *)v12 + 16, a2, a3, a4) /* likely */;
        }
    }
    return;
}
