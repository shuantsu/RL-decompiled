/* sub_141811120 @ 0x141811120
 * source (likely, from 1 reporter call): ..\..\Physics\src\SceneManager.cpp
 * 249 bytes, 13 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe210
 * calls:
 *   0x141811188 sub_141773460
 *   0x1418111a5 sub_1417734d0
 *   0x1418111d6 sub_141748260
 *   0x1418111e4 sub_1417734d0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142081578 "..\\..\\Physics\\src\\SceneManager.cpp"
 *   0x142081628 "NpCompartment::setUserNotify"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: i64@rax sub_141811120(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141811120_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811120_0) == 16, "");

struct s_141811120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* struct s_141811120_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811120_32) == 64, "");

struct s_141811120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811120_33) == 168, "");

// 0x141811120 sub_141811120 (249 bytes)
// likely: the result (heuristic)
uint64_t sub_141811120(struct s_141811120_0 *a1, uint64_t a2)
{
    int64_t v1, v6;
    uint32_t v2, v5;
    struct s_141811120_32 *v3;
    void *v4;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    v1 = a1->f0x8_64 - a1->f0x0_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        return v1 >> 3;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v2 << 3));
        if (v3->f0x20_32 != 0) goto continue_b10;
        if ((uint8_t)sub_141773460(v3->f0x10_64) == 0) {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            sub_141748260(2, "..\\..\\Physics\\src\\SceneManager.cpp", 1040, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpCompartment::setUserNotify") /* likely */;
        } else {
            v4 = (void *)v3->f0x10_64;
            *(uint64_u *)(v3->f0x38_64 + 160) = a2;
            if (v4 != NULL) {
                sub_1417734d0(v4);
            }
        }
    continue_b10:
        v5 = v2 + 1;
        v6 = a1->f0x8_64 - a1->f0x0_64;
        v2 = v5;
    } while (v2 < (uint32_t)((uint64_t)v6 >> 3));
    return v6 >> 3;
}
