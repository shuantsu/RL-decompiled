/* class_14200c660::vf2_off16 @ 0x14137fd50
 * name: class_14200c660::vf2_off16 (vtable); C name class_14200c660__vf2_off16
 * 272 bytes, 18 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137fd70 EnterCriticalSection (import)
 *   0x14137fd82 sub_14135f680
 *   0x14137fdf7 sub_14135f680
 *   0x14137fe05 sub_14135f700
 *   0x14137fe20 sub_14137bdf0
 *   0x14137fe32 sub_14135f700
 *   0x14137fe42 sub_14137bd00
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200c660 (slot 2 of its table at +0x10, overrides sub_14135f400)
 * vtable slots:
 *   slot 2 of 0x14200c668 vtable_14200c668 [code]
 * interface:
 *   signature: void class_14200c660__vf2_off16(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14200c6b8::class_14200c6b8 at 0x14137c2c4, through class_14200c660::vf2_off16
 * virtual caller (likely): class_14200c6b8::class_14200c6b8 at 0x14137c310, through class_14200c660::vf2_off16
 * virtual caller (likely): class_14200c6b8::class_14200c6b8 at 0x14137c362, through class_14200c660::vf2_off16
 */
struct class_142008448; /* likely: a class, its layout is in types.h */

struct s_14137fd50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137fd50_2) == 20, "");

struct s_14137fd50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14137fd50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137fd50_32) == 24, "");

struct s_14137fd50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137fd50_33) == 20, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14137fd50 class_14200c660__vf2_off16 (272 bytes)
// likely: that there is no result (heuristic)
void class_14200c660__vf2_off16(struct class_142008448 *this, uint32_t a2, struct s_14137fd50_2 *a3)
{
    void *v1, *v2, *v3;
    int32_t v4;
    int64_t v5, v7;
    struct s_14137fd50_32 *v6;
    uint64_t v8;
    struct s_14135f700_0 *v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = (void *)this + 32;
    EnterCriticalSection(v1) /* likely */;
    if (a3 == NULL) {
        sub_14137bd00((void *)this + 24, &shadow_1);
    } else {
        sub_14135f680(a3);
        v2 = (void *)this + 24;
        v3 = *(ptr_u *)v2;
        v4 = a3->f0x10_32;
        shadow_0 = (uint64_t)a3;
        if (v3 != NULL) {
            v5 = *(uint64_u *)(v3 + 8) & v4;
            v6 = v3 + ((v5 + ((v5 + 1) << 1)) << 3);
            if (v6->f0x0_64 != -2 && v6->f0x8_64 == (uint64_t)v5) {
                v7 = v5;
                for (;;) {
                    if (v6->f0x8_64 == (uint64_t)v5 && *(uint32_u *)(v6->f0x10_64 + 16) == (uint32_t)v4) {
                        if (v7 < 0) break;
                        sub_14135f680(a3);
                        v8 = (uint64_t)v3 + v7 * 24 + 32;
                        v9 = *(ptr_u *)v8;
                        if (v9 != NULL) {
                            sub_14135f700(v9);
                        }
                        *(ptr_u *)v8 = a3;
                        goto L_b14;
                    }
                    v7 = v6->f0x0_64;
                    if (v7 == -1) break;
                    v6 = v3 + ((v7 + ((v7 + 1) << 1)) << 3);
                }
            }
        }
        sub_14137bdf0(v2, v2, &shadow_0, (int64_t)v4);
        a3 = (struct s_14137fd50_2 *)shadow_0;
    L_b14:
        if (a3 != NULL) {
            sub_14135f700(a3);
        }
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
