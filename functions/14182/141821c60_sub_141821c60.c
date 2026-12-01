/* sub_141821c60 @ 0x141821c60
 * source (likely, from 2 reporter calls): ..\..\Physics\src\Actor.cpp
 * 459 bytes, 32 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe724
 * calls:
 *   0x141821cb8 sub_141748260
 *   0x141821cd0 class_142084158::vf1
 *   0x141821ce8 (indirect)
 *   0x141821cf7 (indirect)
 *   0x141821d2c (indirect)
 *   0x141821d3c sub_141815360
 *   0x141821d51 (indirect)
 *   0x141821d5a (indirect)
 *   0x141821da1 (indirect)
 *   0x141821db1 sub_141815360
 *   0x141821dc6 (indirect)
 *   0x141821dcf (indirect)
 *   0x141821e06 sub_141748260
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142083158 "..\\..\\Physics\\src\\Actor.cpp"
 *   0x142083290 "Actor::releaseShape: Can't release shape: A static actor can..."
 *   0x1420832e8 "Actor::releaseShape: shape not found!"
 * globals:
 *   0x1423abf38 g_1423abf38 read 8
 *   0x1425578c8 g_1425578c8 read 8
 *   0x14255ab78 g_14255ab78 read|write 4
 * interface:
 *   signature: void sub_141821c60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141821c60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_4630 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141821c60_0) == 40, "");

struct class_142084158; /* likely: a class, its layout is in types.h */

struct s_141821c60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141821c60_32) == 8, "");

struct s_141821c60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141821c60_33) == 8, "");

// 0x141821c60 sub_141821c60 (459 bytes)
// likely: that there is no result (heuristic)
void sub_141821c60(struct s_141821c60_0 *a1, void *a2)
{
    uint64_t v1, v3, v4;
    void *v2, *v6;
    struct s_141821c60_33 *v5;
    struct s_141821c60_32 *v7;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (*(uint32_u *)&g_14255ab78 == 0) {
        *(uint32_u *)&g_14255ab78 = 1;
        v1 = class_142084158__vf1((struct class_142084158 *)a1->f0x8_64);
        v2 = (void *)a1->f0x20_64;
        if (v2 == NULL) {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            v3 = 748;
            v4 = (uint64_t)"Actor::releaseShape: shape not found!";
        } else if ((uint32_t)VCALL(v2, 1)(v2) /* likely */ != 9) {
            if (a1->f0x18_64 != 0) {
                if (a1->f0x20_64 == (uint64_t)a2) {
                    v5 = (struct s_141821c60_33 *)VCALL(a2, 6)(a2) /* likely */;
                    sub_141815360(v1 + 168, v5, __noarg, __noarg) /* likely */;
                    if (v5 != NULL) {
                        VCALL(v5, 0)(v5, 1) /* likely */;
                    }
                    VCALL(a2, 0)(a2) /* likely */;
                    a1->f0x20_64 = 0;
                    *(uint32_u *)&g_14255ab78 = 0;
                    return;
                }
                if (*(uint64_u *)&g_1425578c8 == 0) {
                    __trap("bp");
                }
                v3 = 736;
                v4 = (uint64_t)"Actor::releaseShape: shape not found!";
            } else {
                if (*(uint64_u *)&g_1425578c8 == 0) {
                    __trap("bp");
                }
                v4 = (uint64_t)"Actor::releaseShape: Can't release shape: A static actor can't be left with no shapes!";
                v3 = 735;
            }
        } else {
            v6 = (void *)a1->f0x20_64;
            if ((uint32_t)VCALL(v6, 120)(v6) /* likely */ != 1 || a1->f0x18_64 != 0) {
                v7 = (struct s_141821c60_32 *)VCALL(a2, 6)(a2) /* likely */;
                sub_141815360(v1 + 168, v7, __noarg, __noarg) /* likely */;
                if (v7 != NULL) {
                    VCALL(v7, 0)(v7, 1) /* likely */;
                }
                VCALL(a2, 0)(a2) /* likely */;
                *(uint32_u *)&g_14255ab78 = 0;
                return;
            }
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            v4 = (uint64_t)"Actor::releaseShape: Can't release shape: A static actor can't be left with no shapes!";
            v3 = 718;
        }
        sub_141748260(1, "..\\..\\Physics\\src\\Actor.cpp", v3, 0, v4);
        *(uint32_u *)&g_14255ab78 = 0;
        return;
    }
    if (*(uint64_u *)&g_1425578c8 == 0) {
        __trap("bp");
    }
    sub_141748260(2, "..\\..\\Physics\\src\\Actor.cpp", 708, 0, *(uint64_u *)&g_1423abf38);
    return;
}
