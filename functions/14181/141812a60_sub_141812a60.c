/* sub_141812a60 @ 0x141812a60
 * source (likely, from 1 reporter call): ..\..\Physics\src\SceneManager.cpp
 * 159 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe240
 * calls:
 *   0x141812a8a sub_141773460
 *   0x141812adb sub_141748260
 *   0x141812ae9 sub_1417734d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142081578 "..\\..\\Physics\\src\\SceneManager.cpp"
 *   0x142081628 "NpCompartment::setUserNotify"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_141812a60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141812a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* struct s_141812a60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141812a60_0) == 64, "");

struct s_141812a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141812a60_32) == 168, "");

// 0x141812a60 sub_141812a60 (159 bytes)
// likely: that there is no result (heuristic)
void sub_141812a60(struct s_141812a60_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(a1->f0x10_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\SceneManager.cpp", 1040, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpCompartment::setUserNotify") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)a1->f0x10_64;
        *(uint64_u *)(a1->f0x38_64 + 160) = a2;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
