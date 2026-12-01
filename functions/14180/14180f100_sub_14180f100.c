/* sub_14180f100 @ 0x14180f100
 * source (likely, from 1 reporter call): ..\..\Physics\src\SceneManager.cpp
 * 248 bytes, 10 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180f190 (indirect)
 *   0x14180f1e5 sub_141748260
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142081578 "..\\..\\Physics\\src\\SceneManager.cpp"
 *   0x142081690 "SceneManager::onCreateMaterial: hardware scene ran out of mi..."
 * interface:
 *   signature: i64@rax sub_14180f100(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180f100_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180f100_1) == 56, "");

struct s_14180f100_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180f100_0) == 116, "");

struct s_14180f100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* struct s_14180f100_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180f100_32) == 64, "");

struct s_14180f100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180f100_33) == 56, "");

// 0x14180f100 sub_14180f100 (248 bytes)
// likely: the result (heuristic)
uint64_t sub_14180f100(struct s_14180f100_0 *a1, struct s_14180f100_1 *a2)
{
    uint128_t v1, v3;
    int64_t v2, v10;
    uint32_t v4, v8, v9;
    struct s_14180f100_32 *v5;
    void *v6;
    uint64_t v7;
    uint128_t local_48;
    uint128_t local_38;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint16_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint128_u *)a2;
    local_28 = a2->f0x20_32;
    local_24 = a2->f0x24_32;
    local_20 = a2->f0x28_32;
    local_18 = a2->f0x30_64;
    v2 = a1->f0x8_64 - a1->f0x0_64;
    local_48 = v1;
    v3 = *(uint128_u *)((void *)a2 + 16);
    local_10 = 0;
    local_38 = v3;
    shadow_0 = 0;
    if ((uint32_t)((uint64_t)v2 >> 3) == 0) {
        return v2 >> 3;
    }
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v4 << 3));
        if (v5->f0x20_32 != 0) goto continue_b6;
        v6 = *(ptr_u *)(v5->f0x38_64 + 48);
        if (a1->f0x70_32 > 254) {
            v7 = sub_141748260(2, "..\\..\\Physics\\src\\SceneManager.cpp", 1936, 0, "SceneManager::onCreateMaterial: hardware scene ran out of mirrored material slots!");
            return v7;
        }
        VCALL(v6, 38)(v6, &local_48, &shadow_0) /* likely */;
        v8 = shadow_0;
        if (v8 > a1->f0x70_32) {
            a1->f0x70_32 = v8;
        }
    continue_b6:
        v9 = v4 + 1;
        v10 = a1->f0x8_64 - a1->f0x0_64;
        v4 = v9;
    } while (v4 < (uint32_t)((uint64_t)v10 >> 3));
    return v10 >> 3;
}
