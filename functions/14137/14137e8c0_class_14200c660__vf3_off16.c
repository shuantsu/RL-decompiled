/* class_14200c660::vf3_off16 @ 0x14137e8c0
 * name: class_14200c660::vf3_off16 (vtable); C name class_14200c660__vf3_off16
 * 223 bytes, 14 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137e8de EnterCriticalSection (import)
 *   0x14137e94f sub_14135f680
 *   0x14137e95b LeaveCriticalSection (import)
 *   0x14137e96a LeaveCriticalSection (import)
 *   0x14137e983 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200c660 (slot 3 of its table at +0x10, overrides sub_14135f160)
 * vtable slots:
 *   slot 3 of 0x14200c668 vtable_14200c668 [code]
 * interface:
 *   signature: i64@rax class_14200c660__vf3_off16(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008448; /* likely: a class, its layout is in types.h */

struct s_14137e8c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14137e8c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137e8c0_32) == 24, "");

struct s_14137e8c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137e8c0_33) == 20, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137e8c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137e8c0_34) == 24, "");

// 0x14137e8c0 class_14200c660__vf3_off16 (223 bytes)
// likely: the result (heuristic)
uint64_t class_14200c660__vf3_off16(struct class_142008448 *this, int32_t a2)
{
    void *v1, *v2, *v7;
    int64_t v3, v4, v6;
    struct s_14137e8c0_32 *v5;
    uint64_t v8;
    struct s_14137e8c0_34 *v9;

    v1 = (void *)this + 32;
    EnterCriticalSection(v1) /* likely */;
    v2 = *(ptr_u *)((void *)this + 24);
    if (v2 == NULL) {
        v3 = __clobbered_rdx;
        v4 = __clobbered_r8;
    } else {
        v3 = *(uint64_u *)(v2 + 8) & a2;
        v5 = v2 + ((v3 + ((v3 + 1) << 1)) << 3);
        if (v5->f0x0_64 == -2 || v5->f0x8_64 != (uint64_t)v3) {
            v4 = v3;
        } else {
            v6 = v3;
            for (;;) {
                if (v5->f0x8_64 == (uint64_t)v3 && *(uint32_u *)(v5->f0x10_64 + 16) == (uint32_t)a2) {
                    if (v6 < 0) {
                        v4 = v3;
                        v3 = v6;
                        break;
                    }
                    v7 = v2 + ((v6 + ((v6 + 2) << 1)) << 3);
                    if (v7 == NULL) {
                        v4 = v3;
                        v3 = v6;
                        break;
                    }
                    sub_14135f680(*(uint64_u *)v7);
                    v8 = *(uint64_u *)v7;
                    LeaveCriticalSection(v1, v6, v3, v2) /* likely */;
                    return v8;
                }
                v6 = v5->f0x0_64;
                if (v6 == -1) {
                    v4 = v3;
                    v3 = v6;
                    break;
                }
                v5 = v2 + ((v6 + ((v6 + 1) << 1)) << 3);
            }
        }
    }
    LeaveCriticalSection(v1, v3, v4, v2) /* likely */;
    v9 = *(ptr_u *)((void *)this + 16);
    if (v9 == NULL) {
        return 0;
    }
    v8 = VCALL(&v9->f0x10_64, 3)((void *)v9 + 16, (uint32_t)a2) /* likely */;
    return v8;
}
